#include "seamcarving.h"
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <float.h>

#define R 0
#define G 1
#define B 2

void calc_energy(struct rgb_img *im, struct rgb_img **grad)
{
    // compute the gradient energy function of im
    // place the gradent in the grad

    int height = im->height;
    int width = im->width;
    create_img(grad, height, width);

    for (int y = 0; y < height; y++)
    {
        for (int x = 0; x < width; x++)
        {
            int x_prev = (x - 1 + width) % width;
            int x_next = (x + 1 + width) % width;

            int Rx = get_pixel(im, y, x_next, R) - get_pixel(im, y, x_prev, R);
            int Gx = get_pixel(im, y, x_next, G) - get_pixel(im, y, x_prev, G);
            int Bx = get_pixel(im, y, x_next, B) - get_pixel(im, y, x_prev, B);

            int y_prev = (y - 1 + height) % height;
            int y_next = (y + 1 + height) % height;

            int Ry = get_pixel(im, y_next, x, R) - get_pixel(im, y_prev, x, R);
            int Gy = get_pixel(im, y_next, x, G) - get_pixel(im, y_prev, x, G);
            int By = get_pixel(im, y_next, x, B) - get_pixel(im, y_prev, x, B);

            int delta_x2 = Rx * Rx + Gx * Gx + Bx * Bx;
            int delta_y2 = Ry * Ry + Gy * Gy + By * By;

            uint8_t energy = (uint8_t)(sqrt(delta_x2 + delta_y2) / 10);

            set_pixel(*grad, y, x, energy, energy, energy);
        }
    }
}

void dynamic_seam(struct rgb_img *grad, double **best_arr)
{
    // allocates and computes dynamic array *best_arr
    int height = grad->height;
    int width = grad->width;

    *best_arr = (double*)malloc(sizeof(double) * height * width);

    // initialize 1st row
    for (int j = 0; j < width; j++)
    {
        (*best_arr)[j] = (double)get_pixel(grad, 0, j, 0);
    }

    for (int i = 1; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            double min_prev = DBL_MAX;

            for(int k = -1; k <= 1; k++)
            {
                int parent_j = j + k;
                if (parent_j >= 0 && parent_j < width)
                {
                    double cost = (*best_arr)[(i-1) * width + parent_j];
                    if (cost < min_prev)
                    {
                        min_prev = cost;
                    }
                }
            }

            double cur_cost = (double)get_pixel(grad, i, j, 0);
            (*best_arr)[i * width + j] = cur_cost + min_prev;
        }
    }
}

void recover_path(double *best, int height, int width, int **path) 
{
    *path = (int*)malloc(sizeof(int) * height);
    
    int min_col = 0;
    double min_val = best[(height-1) * width];  
    for (int j = 1; j < width; j++) 
    {
        if (best[(height-1) * width + j] < min_val) 
        {
            min_val = best[(height-1) * width + j];
            min_col = j;
        }
    }
    (*path)[height-1] = min_col;  

    for (int i = height-2; i >= 0; i--) 
    {
        int prev_col = (*path)[i+1];  
        int start_col = (prev_col > 0) ? (prev_col - 1) : 0;
        int end_col = (prev_col < width-1) ? (prev_col + 1) : (width - 1);

        min_col = start_col;
        min_val = best[i * width + start_col];
        for (int j = start_col + 1; j <= end_col; j++) 
        {
            if (best[i * width + j] < min_val) 
            {
                min_val = best[i * width + j];
                min_col = j;
            }
        }
        (*path)[i] = min_col;
    }
}

void remove_seam(struct rgb_img *src, struct rgb_img **dest, int *path)
{
    int height = src->height;
    int width = src->width;
    create_img(dest, height, width - 1);

    for (int y = 0; y < height; y++)
    {
        int seam_col = path[y];
        int dest_col = 0;

        for (int src_col = 0; src_col < width; src_col++)
        {
            if (src_col != seam_col)
            {
                uint8_t r = get_pixel(src, y, src_col, R);
                uint8_t g = get_pixel(src, y, src_col, G);
                uint8_t b = get_pixel(src, y, src_col, B);

                set_pixel(*dest, y, dest_col, r, g, b);
                dest_col++;
            }
        }
    }
}
