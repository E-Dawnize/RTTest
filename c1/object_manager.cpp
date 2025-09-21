//
// Created by 13746 on 25-9-3.
//

#include "object_manager.h"

#include <algorithm>

object_manager::object_manager()= default;
void object_manager::add_object(const std::shared_ptr<hittable>& obj) {
    objects.push_back(obj);
}
void object_manager::remove_object(std::shared_ptr<hittable> obj) {
    objects.erase(std::remove_if(objects.begin(), objects.end(),[obj](const std::shared_ptr<hittable>& x){return x == obj;}), objects.end());
}
void object_manager::remove_all_objects() {
    objects.clear();
}
bool object_manager::render(const ray& r, double t_min, double t_max, hit_record& rec) {
    bool hit_any=false;
    hit_record temp;
    auto closest_t=t_max;
    for (auto o: objects) {
        if (o->hit(r,t_min,closest_t,temp)) {
            hit_any=true;
            closest_t=temp.t;
            rec=temp;
        }
    }
    return hit_any;
}
object_manager::~object_manager() {
    objects.clear();
}