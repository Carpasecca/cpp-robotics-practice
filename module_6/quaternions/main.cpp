#include <iostream>
#include <Eigen/Geometry>
#include <cmath>

int main(){
    Eigen::Quaterniond q_roll(Eigen::AngleAxisd(M_PI/2.0, Eigen::Vector3d::UnitX()));
    Eigen::Quaterniond q_yaw(Eigen::AngleAxisd(M_PI/2.0, Eigen::Vector3d::UnitZ()));
    Eigen::Vector3d v(1.0, 0.0, 0.0);
    Eigen::Quaterniond q_total = q_yaw*q_roll;
    Eigen::Vector3d v_rotated = q_total*v;

    std::cout << "The rotated vector is equal to: " << v_rotated << "\n";
    return 0;


}