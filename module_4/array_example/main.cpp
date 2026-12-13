#include <iostream>
#include <array>

int main(){
    std::array<double ,3> position = {1.0, 2.0, 3.0};

    std::cout << "Position: \n";
    for (const double& value:position){
        std::cout << value << "\n";
    }

    std::cout << "Number of elements: " << position.size() << "\n";
    return 0;
}