#include <cmath>
#include <iostream>
#include <algorithm>
#include "pid.hpp"
#include <random>
int main(){
  PID pid({20.0, 5.0, 8.0}, -10.0, 10.0, 0.02);
    std::mt19937 rng(1);
    std::normal_distribution<double> noise(0.0, 0.001);
    double x = 0.0, v = 0.0;               // massa unitaria
    const double dt = 0.001;
    for (int k = 0; k <= 5000; ++k) {
        const double f = pid.update(1.0, x+noise(rng), dt);
        v += (f - 0.5 * v) * dt;          // smorzamento 0.5
        x += v * dt;
        if (k % 1000 == 0) std::cout << k * dt << " s  x=" << x <<  " f = "<< f <<"\n";
    }
}
