#include <iostream>
#include <vector>

int main(){
    std::vector<double> velocity = {0.5, 1.2, 1.8, 2.1, 1.5};
    for(auto it = velocity.cbegin(); it < velocity.cend(); it++){
        std::cout <<"Velocity = " << *it << "\n";
        std::cout << "Double velocity = " <<2* *it<< "\n";
    }
}