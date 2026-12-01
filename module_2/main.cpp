#include <cmath>
#include <iostream>
// define a structure pose with coordinates x y and theta
struct Pose2D { double x, y, theta;};
// function to calculate distance between two poses, use const to pass large variables read only
double distance (const Pose2D& a, const Pose2D& b){
  return std::hypot(b.x - a.x, b.y - a.y);
}
//Normalize theta to be between [-pi, pi]
double normalizeAngle(double a){
    return std::atan2(std::sin(a), std::cos(a));
}
// Discrete time integrator using Euler formula
void integrate(Pose2D& p, double v, double w, double dt){
  p.x += v * std::cos(p.theta);
  p.y += v * std::sin(p.theta);
  p.theta = normalizeAngle(p.theta + w*dt);
}
int main(){
  constexpr double dt = 0.01;
  Pose2D p{0.0, 0.0, 0.0};
  for (int k = 0; k < 1000; ++k){
  integrate(p, 0.0, 1.0, dt);
  if(k%100 == 99){
    std::cout <<"theta=" << p.theta <<"\n";
  }
  }

  }
