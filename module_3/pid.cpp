#include <algorithm>
#include "pid.hpp"
//Define a class PID

PID::PID(Gains g, double u_min, double u_max, double tau)
    : g_(g), u_min_(u_min), u_max_(u_max), tau_(tau){}
double PID:: update(double ref, double meas, double dt){
    const double e = ref - meas;
    const double d = first_ ? 0.0 : - (meas - prev_meas_)/dt;
    d_filt_ = (tau_/(tau_ + dt))*d_filt_ + (dt/(tau_ + dt))*d;
    first_ = false;
    prev_meas_ = meas;
    const double u_unsat = g_.k_p*e + g_.k_d*d_filt_+ integral_;
    const double u_sat = std::clamp(u_unsat, u_min_, u_max_);
    if(u_sat == u_unsat) integral_ += e*g_.k_i*dt;
    return u_sat;
    }
void PID:: reset(){first_ = true; integral_ = 0.0; d_filt_ = 0.0;}
void PID:: setGain(Gains g){g_ = g; }

