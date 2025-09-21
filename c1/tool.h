//
// Created by 13746 on 25-9-3.
//

#ifndef TOOL_H
#define TOOL_H
#include <limits>
constexpr double infinity = std::numeric_limits<double>::infinity();
constexpr double pi = 3.1415926535897932385;

// Utility Functions

inline double degrees_to_radians(double degrees) {
    return degrees * pi / 180;
}

inline double min(const double a, const double b) { return a <= b ? a : b; }
inline double max(const double a, const double b) { return a >= b ? a : b; }

template <typename T>
class vec3 {
public:
    T x, y, z;
    vec3(T x, T y, T z) :x(x),y(y),z(z){}
    vec3<T> operator+(const vec3 &other) const {
        return {this->x+other.x, this->y + other.y, this->z + other.z};
    }
    vec3<T> operator-(const vec3 &other) const {
        return {this->x - other.x, this->y - other.y, this->z - other.z};
    }
    double operator*(const vec3 &other) const {
        return this->x * other.x + this->y * other.y + this->z * other.z;
    }
    template<typename M>
    vec3<T> operator*(const M scale) const {
        return  {this->x*scale,this->y*scale,this->z*scale};
    }
    template<typename M>
    vec3<T> operator/(const M scale) const {
        return  {this->x/scale,this->y/scale,this->z/scale};
    }
    vec3<T> normalize() const {
        T total=this->x*this->x + this->y*this->y + this->z*this->z;
        return {this->x/total,this->y/total,this->z/total};
    }

};

inline vec3<double> operator*(double scale, const vec3<double> & vec3) {
    return  {vec3.x*scale,vec3.y*scale,vec3.z*scale};
}
class ray {
    public:
        vec3<double> origin;
        vec3<double> direction;
        ray(const vec3<double> &_origin, const vec3<double> &_direction) :origin(_origin), direction(_direction) {}
        [[nodiscard]] vec3<double> pointAt(double t) const ;
};



#endif //TOOL_H
