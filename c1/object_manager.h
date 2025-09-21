//
// Created by 13746 on 25-9-3.
//

#ifndef OBJECT_MANAGER_H
#define OBJECT_MANAGER_H
#include <memory>
#include <vector>

#include "hittable.h"


class object_manager {
    public:
        std::vector<std::shared_ptr<hittable>> objects;
    public:
        object_manager();
        void add_object(const std::shared_ptr<hittable>& obj);
        void remove_object(std::shared_ptr<hittable> obj);
        void remove_all_objects();
        bool render(const ray& r, double t_min, double t_max, hit_record& rec);
        ~object_manager();
};



#endif //OBJECT_MANAGER_H
