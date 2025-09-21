//
// Created by 13746 on 25-9-3.
//

#include "sphere.h"
#include "tool.h"
#include <cmath>
bool sphere::hit(const ray& r,double t_min,double t_max,hit_record& rec) const{
    vec3 oc = r.origin - center;
    auto a = r.direction*r.direction;
    auto half_b = oc*r.direction;
    auto c = oc*oc - radius*radius;
    auto discriminant = half_b*half_b - a*c;

    if (discriminant > 0) {
        auto root = sqrt(discriminant);
        auto temp = (-half_b - root)/a;
        if (temp < t_max && temp > t_min) {
            rec.t = temp;
            rec.position = r.pointAt(rec.t);
            rec.normal = (rec.position - center) / radius;
            rec.front_face = r.direction*rec.normal<0;
            return true;
        }
        temp = (-half_b + root) / a;
        if (temp < t_max && temp > t_min) {
            rec.t = temp;
            rec.position = r.pointAt(rec.t);
            rec.normal = (rec.position - center) / radius;
            rec.front_face = r.direction*rec.normal<0;
            return true;
        }
    }
    return false;
}