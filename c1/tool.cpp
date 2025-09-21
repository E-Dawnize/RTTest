//
// Created by 13746 on 25-9-3.
//

#include "tool.h"
vec3<double> ray::pointAt(double t) const {
    return origin + direction * t;
}