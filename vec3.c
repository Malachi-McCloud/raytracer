// vec3.c Implementation
#include "vec3.h"
#include <math.h>

vec3 vec3_add(vec3 a, vec3 b){
    return (vec3){ a.x + b.x, a.y + b.y, a.z + b.z };
}
vec3 vec3_sub(vec3 a, vec3 b) {
    return (vec3){ a.x - b.x, a.y - b.y, a.z - b.z };
}

vec3 vec3_mul(vec3 a, double t) {
    return (vec3){ a.x * t, a.y * t, a.z * t};
}

vec3 vec3_div(vec3 a, double t) {
    return (vec3){ a.x / t, a.y / t, a.z / t };
}

double vec3_dot(vec3 a, vec3 b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

vec3 vec3_unit(vec3 v) {
    double len = sqrt(vec3_dot(v, v));
    return vec3_div(v, len);
}