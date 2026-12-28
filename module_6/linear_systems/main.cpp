#include <iostream>
#include <Eigen/Dense>

int main(){
    Eigen::Matrix2d A;
    A << 3.0, 2.0,
         1.0, 2.0;
    Eigen::Vector2d b(12.0,8.0);
    Eigen::Vector2d x = A.colPivHouseholderQr().solve(b);
    std::cout << x << "\n";
    return 0;
}