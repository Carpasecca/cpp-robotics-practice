#include <iostream>
#include <array>
#include <cmath>

int main(){
    std::array<double, 4> robot_state{2.5, 1.2, 0.8, 0.3};
  for(const double& element:robot_state){
    std::cout << element << "\n";
  }
  const double velocity_module = std::sqrt(robot_state[2]*robot_state[2] + robot_state[3]*robot_state[3]);
  std::cout << "Velocity magnitude =" << velocity_module << "\n";
  return 0;
}