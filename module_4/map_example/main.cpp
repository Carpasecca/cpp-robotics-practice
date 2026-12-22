#include <iostream>
#include <map>
#include <string>
int main(){
    std::map<std::string, double>robot_config;
    robot_config["wheel_radius"] = 0.1;
    robot_config["wheel_base"] = 0.5;
    robot_config["max_velocity"] = 2.0;
    robot_config["max_acceleration"] = 1.5;
    std::cout << "Wheel radius =" << robot_config["wheel_radius"] << "\n";
    robot_config["max_velocity"] = 3.0;
    std::cout << "Robot maximum velocity = " << robot_config["max_velocity"] << "\n";
    if (robot_config.find("mass") != robot_config.end()){
        std::cout << "Robot mass = " << robot_config.at("mass") << "\n";
    
    }
    else{
        std::cout << "mass parameter not found";
    }
}