// output an image so we know our framebuffer works

#include <stdio.h>
#include "vec3.h"

int main(void) {
    // Image dimensions
    const int image_width = 400;
    const int image_height = 225;

    // PPM header (P3 = ASCII RGB)
    // Format
    // P3
    // <width><height>
    // <max color value>
    printf("P3\n%d %d\n255\n", image_width, image_height);

    // Write each pixel row by row
    // PPM expects rows from top to bottom so we loop downward
    for (int j = image_height - 1; j >= 0; --j) {
        for (int i = 0; i < image_width; ++i) {


            // Hard-coded color for now
            int r = 50;
            int g = 100;
            int b = 200;

            // Output the pixel
            printf("%d %d %d\n", r, g, b);
        }
    }

    return 0;
}