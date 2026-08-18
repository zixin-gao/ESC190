#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <math.h>
#include "c_img.h"

void adjust_brightness(struct rgb_img *img, float factor) {
    for (int y = 0; y < img->height; y++) {
        for (int x = 0; x < img->width; x++) {
            int r = (int)(get_pixel(img, y, x, 0) * factor);
            int g = (int)(get_pixel(img, y, x, 1) * factor);
            int b = (int)(get_pixel(img, y, x, 2) * factor);

            // Clamp values to be between 0 and 255
            if (r > 255) r = 255;
            if (g > 255) g = 255;
            if (b > 255) b = 255;

            set_pixel(img, y, x, r, g, b);
        }
    }
}

int main() {
    struct rgb_img *img;

    read_in_img(&img, "cannon.bin");

    // Brightness factors
    float factors[] = {0.5, 0.75, 1.0, 1.25, 1.5};
    const char *output_files[] = {
        "cannon_dark_50.bin",
        "cannon_dark_75.bin",
        "cannon_normal.bin",
        "cannon_bright_125.bin",
        "cannon_bright_150.bin"
    };

    for (int i = 0; i < 5; i++) {
        struct rgb_img *new_img;
        create_img(&new_img, img->height, img->width);

        for (int y = 0; y < img->height; y++) {
            for (int x = 0; x < img->width; x++) {
                int r = get_pixel(img, y, x, 0);
                int g = get_pixel(img, y, x, 1);
                int b = get_pixel(img, y, x, 2);
                set_pixel(new_img, y, x, r, g, b);
            }
        }

        adjust_brightness(new_img, factors[i]);
        write_img(new_img, output_files[i]);
        printf("Saved adjusted image to %s\n", output_files[i]);

        destroy_image(new_img);
    }

    destroy_image(img);

    return 0;
}
