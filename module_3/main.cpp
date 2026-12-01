#include <cmath>
#include <iostream>
#include <algorithm>
//Define a class integrator
class PID{
  public:
  struct gains {double kp, ki, kd; };

  PID(gains g, double u_min, double u_max)
    : g_(g), u_min_(u_min), u_max_(u_max){}
// methods
  double update(double ref, double meas, double dt){    //update the state at every timestep
    const double e = ref - meas;
    const double d = first_ ? 0.0 : - (meas - prev_meas_)/dt;
    prev_meas_ = meas;
    first_ = false;
    const double u_unsat = e*g_.kp + integral_ + d*g_.kd;
    const double u = std::clamp(u_unsat, u_min_, u_max_);
    if(u == u_unsat) integral_ += e*g_.ki*dt;
    return u;
  }
  

  void reset() {integral_ = 0.0; first_ = true; }

  private:
  gains g_;
  bool first_;
  double u_min_, u_max_;
  double integral_;
  double prev_meas_; 
};
int main(){
  PID pid({20.0, 5.0, 8.0}, -10.0, 10.0);
    double x = 0.0, v = 0.0;               // massa unitaria
    const double dt = 0.001;
    for (int k = 0; k <= 5000; ++k) {
        const double f = pid.update(1.0, x, dt);
        v += (f - 0.5 * v) * dt;          // smorzamento 0.5
        x += v * dt;
        if (k % 1000 == 0) std::cout << k * dt << " s  x=" << x << "\n";
    }
}
