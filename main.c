// output an image so we know our framebuffer works

#include <stdio.h>
#include "vec3.h"
#include "ray.h"

// colo ray_color

color ray_color(ray r) {
    // Normalize the ray direction so the length is 1
    vec3 unit_direction = vec3_unit(r.direction);

    // unit_direction.y is between -1 and 1
    // map it to a value between 0 and 1
    double t = 0.5 * (unit_direction.y + 1.0);


    // Linear Blend Colors
    // white (1.0, 1.0, 1.0)
    // blue (0.5, 0.7, 1.0)

    // Final color = ( 1 - t ) * white + t * blue

    return vec3_add(
        vec3_mul((color){1.0, 1.0, 1.0}, (1.0 - t)),
        vec3_mul((color){0.5, 0.7, 1.0}, t)
    );
}

int main(void) {
    // Image dimensions
    const int image_width = 400;
    const int image_height = 225;

    // Camera setup
    point3 origin = {0, 0, 0};

    // Viewport size (the window into the image)
    double viewport_height = 2.0;
    double viewport_width = (16.0 / 9.0) * viewport_height;
    double focal_length = 1.0;

    // Horizontal and Vertical axes of viewport
    vec3 horizontal = {viewport_width, 0, 0};
    vec3 vertical = {0, viewport_height, 0};

    // Lower left corner of viewport in 3d space
    point3 lower_left_corner = 
        vec3_sub(
            vec3_sub(
                vec3_sub(
                    origin,
                        vec3_mul(horizontal, 0.5)),
                    vec3_mul(vertical, 0.5)),
                (vec3){0, 0, focal_length}
                );
        
    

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

            // Convert pixel coordinates to [0,1] range

            double u = (double)i / (image_width - 1);
            double v = (double)j / (image_height - 1);

            // Compute the ray direction for the pixel
            ray r = {
                .origin = origin,
                .direction = vec3_add(
                    lower_left_corner,
                    vec3_add(
                        vec3_mul(horizontal, u),
                        vec3_mul(vertical, v)
                    )
                )
            };

            // Compute the pixel color
            color pixel = ray_color(r);

            // Convert to 0-255
            int ir = (int)(255.999 * pixel.x);
            int ig = (int)(255.999 * pixel.y);
            int ib = (int)(255.999 * pixel.z);


            
            // Output the pixel
            printf("%d %d %d\n", ir, ig, ib);
        }
    }

    return 0;
}