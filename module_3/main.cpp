#include <cmath>
#include <iostream>
#include <algorithm>
#include "pid.hpp"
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
