//
// Created by 13746 on 25-9-3.
//

#include "renderer.h"

#include "sphere.h"


vec3<double> renderer::get_ray_color(const ray &r,const sphere& tempSphere) {
    hit_record hit_record;
    double t= tempSphere.hit(r,0,100,hit_record);
    if (t > 0.0) {
        vec3 N = (r.pointAt(t) - vec3<double>(0,0,-1)).normalize();
        return 0.5*vec3<double>(N.x+1, N.y+1, N.z+1);
    }
    const vec3 unit_direction = r.direction.normalize();
    t = 0.5*(unit_direction.y + 1.0);
    return (1.0-t)* vec3<double>(1.0, 1.0, 1.0) + t*vec3<double>(0.5, 0.7, 1.0);
}
