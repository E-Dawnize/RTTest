//
// Created by 13746 on 25-9-2.
//

#include "image.h"

#include <cstdlib>
#include <fstream>
#include <string>
#include <iostream>
using namespace std;
image::image(const int width, const int height):width(width),height(height){
    this->pixels=static_cast<vec3<double>*>(malloc(sizeof(vec3<double>) * width * height));
}
void image::setPixel(const int x, const int y, const vec3<double> &pixel) const {
    this->pixels[x+y*width]=pixel;
}
vec3<double> image::getPixel(int x, int y) const {
    return this->pixels[x+y*width];
}
void image::outputImage(const std::string& path) const {
    ofstream file(path);

    if (!file.is_open()) {
        std::cerr << "无法打开文件" << std::endl;
        return ;
    }

    file<< "P3\n" << width << ' ' << height << "\n255\n";
    for (int i = 0; i < width*height; i++) {
        int r = static_cast<int>(pixels[i].x * 255.99);
        int g = static_cast<int>(pixels[i].y * 255.99);
        int b = static_cast<int>(pixels[i].z * 255.99);
        file << r << ' ' << g << ' ' << b << endl;
    }
    file.close();
}
