#include <iostream>
#include <Eigen/Geometry>
#include <cmath>

int main(){
    Eigen::Isometry3d T = Eigen::Isometry3d::Identity();
    T.linear() = Eigen::AngleAxisd(M_PI/2, Eigen::Vector3d::UnitZ()).toRotationMatrix();
    T.translation() = Eigen::Vector3d(3.0, 4.0, 1.0);
    Eigen::Vector3d t(3.0, 4.0, 1.0);
    Eigen::Vector3d p_robot(0.0, 2.0, 0.0);
    Eigen::Quaterniond q(Eigen::AngleAxisd(M_PI/2.0, Eigen::Vector3d::UnitZ()));
    Eigen::Vector3d p_rotated = q*p_robot;
    Eigen::Vector3d p_world = p_rotated + t;
    std::cout << p_world << "\n";
    p_world = T*p_robot;
    std::cout << p_world << "\n";
    return 0;


}