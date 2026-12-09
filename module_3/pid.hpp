#pragma once
class PID{
    public:
    struct Gains{double k_d, k_p, k_i; };
    PID(Gains g, double u_min, double u_max);
    double update(double ref, double meas, double dt);
    void reset();
    void setGain(Gains g);
    private:
    double u_min_, u_max_;
    bool first_;
    double integral_;
    double prev_meas_;
    Gains g_;
};