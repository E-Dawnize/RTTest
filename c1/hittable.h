//
// Created by 13746 on 25-9-3.
//

#ifndef HITABLE_H
#define HITABLE_H
#include "tool.h"

struct  hit_record {
    virtual ~hit_record() = default;
    hit_record(): position(vec3<double>(0,0,0)), normal(vec3<double>(0,0,0)),t(-1),front_face(false) {}

    vec3<double> position;
    vec3<double> normal;
    double t;
    bool front_face;
};
class hittable {
public:
    virtual ~hittable() = default;

public:
    [[nodiscard]] bool virtual hit(const ray& r,double t_min,double t_max,hit_record& rec) const=0;
};



#endif //HITABLE_H
