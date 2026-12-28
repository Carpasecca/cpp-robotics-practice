#include  <iostream>
#include <Eigen/Dense>


int main(){
    Eigen::Vector3d velocity(3.0, 4.0, 12.0);
    double speed = velocity.norm();
    Eigen::Vector3d unit_velocity = velocity.normalized();
    std::cout << "The norm of velocity vector: " << speed << "\n";
    std::cout << "The normalized velocity vector is: " << unit_velocity << "\n";

    return 0;
    
}