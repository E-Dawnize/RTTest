//
// Created by 13746 on 25-9-3.
//

#ifndef RENDERER_H
#define RENDERER_H
#include "tool.h"
#include "sphere.h"

class renderer {
public:
    [[nodiscard]] static vec3<double> get_ray_color(const ray &r,const sphere& tempSphere) ;
};



#endif //RENDERER_H
