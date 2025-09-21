//
// Created by 13746 on 25-9-3.
//

#ifndef SPHERE_H
#define SPHERE_H
#include "hittable.h"
#include "tool.h"


class sphere :hit_record{

    public:
    vec3<double> center;
    double radius;
    sphere(const vec3<double> &_center, const double _radius) : hit_record(), center(_center), radius(_radius) {}

    bool virtual hit(const ray& r,double t_min,double t_max,hit_record& rec) const;
};



#endif //SPHERE_H
