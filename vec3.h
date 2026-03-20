// vec3.h Building the Public Interface
#ifndef VEC3_H
#define VEC3_H

typedef struct {
    double x;
    double y;
    double z;
} vec3;

// 3D Point
typedef vec3 point3;
// RGB Color
typedef vec3 color;

vec3 vec3_add(vec3 a, vec3 b);
vec3 vec3_sub(vec3 a, vec3 b);
vec3 vec3_mul(vec3 a, double t);
vec3 vec3_div(vec3 a, double t);
double vec3_dot(vec3 a, vec3 b);
vec3 vec3_unit(vec3 v);

#endif