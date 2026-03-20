// ray.h
// Define the ray structure and helper functions

#ifndef RAY_H
#define RAY_H

#include "vec3.h"

// Define the ray by: Origin and Direction
typedef struct {
    point3 origin;
    vec3 direction;
} ray;

// Given a ray and distance t
// Compute the #d point located t units away
point3 ray_at(ray r, double t);

#endif