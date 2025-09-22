//
// Created by Madzia Hatala on 17/09/2025.
//

#ifndef MRFLIGHTMODEL_VECTORS_H
#define MRFLIGHTMODEL_VECTORS_H

#include <glm/vec3.hpp>
#include "iostream"
struct Vec3{
double x,y,z;
Vec3 operator+(const Vec3& v)const{
    return {x+v.x, y+v.y, z+v.z};
}
Vec3 operator-(const Vec3& v)const{
    return {x-v.x, y-v.y, z-v.z};
}
Vec3 operator*(const Vec3& v)const{
    return {x*v.x, y*v.y, z*v.z};
}
Vec3 operator*(double scalar) const { //scalar op
    return {x*scalar, y*scalar, z*scalar};
}
operator glm::vec3() const {
    return glm::vec3((float)x, (float)y, (float)z);
    }

// funkcje pomocnicze
double dot(const Vec3& v) const{ return x*v.x+y*v.y+z*v.z; } //kąt między wektorami
Vec3 cross(const Vec3& v) const { //perpendicular direction to 2
    return {
        y*v.z-z*v.y,
        z*v.x-x*v.z,
        x*v.y-y*v.x
    };
}
double length() const { return std::sqrt(x*x + y*y + z*z); }
Vec3 normalize() const {
    double len = length();
    if (len==0) return {0,0,0};
    return {x/len, y/len, z/len};
    }


};

#endif //MRFLIGHTMODEL_VECTORS_H
