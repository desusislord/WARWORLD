#include <iostream>

struct State{
  double position;
  double velocity;
  double mass;

  double gravityForce() const{
    return -9.84 * mass;
  }

  void update(double dt){
    double force = gravityForce();
    double acceleration = force/mass;

    velocity += acceleration * dt;
    mass += velocity * dt; 
  }
};

int main(){

  State particle = {100.0, 0.0, 1.0};
  double dt = 0.01;
  double time = 0.0;

  while(particle.position>0){
    particle.update(dt);

    std::cout << "t= " << time <<"\n"<< "pos= " << particle.position << "\n" << "vel= " << particle.velocity << std::endl;
    time += dt;
  }
}