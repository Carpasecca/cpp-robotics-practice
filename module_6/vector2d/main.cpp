#include <iostream>
#include <Eigen/Dense>
#include <Eigen/Geometry>
#include <cmath>

int main(){
    Eigen::Vector2d robot_position(10.0, 5.0);
    Eigen::Rotation2D rotation(M_PI / 2.0);
    Eigen::Vector2d point_robot(2.0, 0.0);

    Eigen::Vector2d point_world = rotation*point_robot + robot_position;

    std::cout << "Robot position in world: " << point_world <<" \n";
    return 0;
}