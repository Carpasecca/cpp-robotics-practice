#include <iostream>
#include <vector>

int main(){

    std::vector<double> measurements;
    measurements.push_back(1.02);
    measurements.push_back(1.05);
    measurements.push_back(0.98);
    measurements.push_back(1.01);
    measurements.push_back(1.04);
    std::cout << "Number of measurements: " << measurements.size() 
    << "\n";
    for(const double& measurement:measurements){
    std::cout << measurement << "\n";
    }
    measurements.push_back(1.03);
    std::cout << "LNumber of elements: " << measurements.size() << "\n";
}
