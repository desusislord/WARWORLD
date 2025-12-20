#ifndef PARTICLE_H
#define PARTICLE_H

#include "vec3.h"

struct Particle {
    vec3 position;
    vec3 velocity;

    vec3 forceAccum;
    double mass;

    Particle(double m = 1.0);
};

// force API
void addForce(Particle& p, const vec3& force);
void integrate(Particle& p, double dt);

#endif