#include <algorithm>
#include "pid.hpp"
//Define a class PID

PID::PID(Gains g, double u_min, double u_max)
    : g_(g), u_min_(u_min), u_max_(u_max){}
PID::double update(double ref, double meas, double dt){
    const double e = ref - meas;
    const double d = first ? 0.0 : - (meas - prev_meas_)/dt;
    first_ = false;
    prev_meas_ = meas;
    const double u_unsat = g.k_p*e + g.k_d*d + integral_;
    const double u_sat = std::clamp(u_unsat, u_min_, u_max_);
    if(u_sat == u_unsat) integral_ += e*g.k_i*dt;
    return u;
    }
PID::void reset(){first_ = true; integral_ = 0.0; }
PID::void setGains(Gains g){g_ = g; }

