#pragma once
class PID{
    public:
    struct Gains{double k_p, k_i, k_d; };
    PID(Gains g, double u_min, double u_max, double tau);
    double update(double ref, double meas, double dt);
    void reset();
    void setGain(Gains g);
    private:
    double u_min_, u_max_;
    bool first_ = true;
    double integral_ = 0.0;
    double prev_meas_ = 0.0;
    double d_filt_ = 0.0;
    double tau_;
    Gains g_;
};