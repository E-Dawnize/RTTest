#include <iostream>
#include <fstream>

#include "c1/image.h"
#include "c1/renderer.h"

int main() {
    const int image_width = 200;
    const int image_height = 100;
    renderer renderer;
    sphere sphere(vec3<double>(0.0, 0.0, -1.0), 0.5);
    image image(image_width, image_height);
    vec3<double> lower_left_corner(-2.0, -1.0, -1.0);
    vec3<double> horizontal(4.0, 0.0, 0.0);
    vec3<double> vertical(0.0, 2.0, 0.0);
    vec3<double> origin(0.0, 0.0, 0.0);
    for (int j = image_height-1; j >= 0; --j) {
        for (int i = 0; i < image_width; ++i) {
            auto u = static_cast<double>(i) / image_width;
            auto v = static_cast<double>(j) / image_height;
            ray ray(origin, lower_left_corner + u*horizontal + v*vertical);
            vec3<double> color=renderer::get_ray_color(ray,sphere);
            image.setPixel(i, j, color);
        }
    }
    image.outputImage(R"(C:\Users\13746\CLionProjects\RTtest\output.ppm)");
}
