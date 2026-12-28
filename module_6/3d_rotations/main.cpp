#include <iostream>
#include <Eigen/Geometry>
#include <cmath>

int main(){
    Eigen::AngleAxisd Rz(
        M_PI / 2.0, Eigen::Vector3d::UnitZ()
    );

    Eigen::AngleAxisd Rx(
        M_PI / 2.0, Eigen::Vector3d::UnitX()
    );
    Eigen::Vector3d v(1.0, 0.0, 0.0);
    Eigen::Vector3d result1 = Rx*(Rz*v);
    Eigen::Vector3d result2 = Rz*(Rx*v);
    std::cout << "Z then X:\n" << result1 << "\n";
    std::cout << "X then Z:\n" << result2 << "\n";
    return 0;

}