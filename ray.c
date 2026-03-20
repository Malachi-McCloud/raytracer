// ray.c
// Implement the ray helper function

#include "ray.h"

// Compute the point along the ray at distance t
// Formula: P(t) = origin + t * direction
point3 ray_at(ray r, double t) {
    return vec3_add(r.origin, vec3_mul(r.direction, t));
    
}