#include "seamcarving.h"
#include "c_img.h"
#include <stdio.h>
#include <stdlib.h>
#include <float.h>

#define W 6
#define H 5

int main() {
    struct rgb_img *input_img = NULL;
    struct rgb_img *grad = NULL;
    double *best_arr = NULL;
    int *path = NULL;

    read_in_img(&input_img, "./images/6x5.bin");

    calc_energy(input_img, &grad);  
    print_grad(grad);

    dynamic_seam(grad, &best_arr);
    for(int i = 0; i < input_img->height * input_img->width; i++) {
        printf("%lf\t", best_arr[i]);
        if ((i + 1) % W == 0) {
            printf("\n");
        }
    }

    recover_path(best_arr, H, W, &path);
    for(int i = 0; i < H; i++) {
        printf("%d ", path[i]);
    }

    // Free allocated memory
    free(best_arr);
    free(path);
    destroy_image(grad);
    destroy_image(input_img);
    
    return 0;
}