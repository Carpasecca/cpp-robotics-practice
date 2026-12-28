#include <iostream>
#include <Eigen/Geometry>
#include <cmath>

int main(){
    Eigen::Isometry3d T1 = Eigen::Isometry3d::Identity();
    Eigen::Isometry3d T2 = Eigen::Isometry3d::Identity();
    // World -> Robot
    T1.linear() = Eigen::AngleAxisd(M_PI/2.0, Eigen::Vector3d::UnitZ()).toRotationMatrix();
    T1.translation() = Eigen::Vector3d(10.0, 5.0, 2.0);
    // Robot --> Sensor
    T2.translation() = Eigen::Vector3d(1.0, 0.0, 0.0);
    // Sensor --> World
    Eigen::Isometry3d T_composition = T1*T2;
    std::cout << T_composition.translation();

    return 0;


}