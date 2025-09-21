//
// Created by 13746 on 25-9-2.
//

#ifndef IMAGE_H
#define IMAGE_H
#include <string>
#include "tool.h"


class image {
    int width, height;
    vec3<double>* pixels;
    public:
        image(int width, int height);
        void setPixel(int x, int y, const vec3<double> &pixel) const;
        vec3<double> getPixel(int x, int y) const;
        void outputImage(const std::string& path) const;
};
#endif //IMAGE_H
