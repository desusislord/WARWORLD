#include <iostream>
#include "vec3.h"
#include "particle.h"

void applyGravity(Particle& p) {
    const vec3 gravity(0.0, -9.81, 0.0);
    addForce(p, gravity * p.mass);
}

int main() {
    Particle p(1.0);  //1 kg particle
    p.position = vec3(0, 10, 0);

    const double dt = 0.016;  //FPS

    for (int i = 0; i < 120; ++i) {
        applyGravity(p);
        integrate(p, dt);

        std::cout << "t=" << i*dt
                  << " pos=" << p.position
                  << " vel=" << p.velocity << '\n';
    }

    return 0;
}
