#include "particle.h"

Particle::Particle(double m)
    : position(), velocity(), forceAccum(), mass(m) {}

void addForce(Particle& p, const vec3& force) {
    p.forceAccum += force;
}

void integrate(Particle& p, double dt) {
    if (p.mass <= 0.0) return;

    // a = F / m
    vec3 acceleration = p.forceAccum / p.mass;

    // v = v + a dt
    p.velocity += acceleration * dt;

    // x = x + v dt
    p.position += p.velocity * dt;

    // clear forces
    p.forceAccum = vec3(0, 0, 0);
}
