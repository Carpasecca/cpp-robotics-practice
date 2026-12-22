#include <iostream>
#include <vector>
#include <algorithm>

int main(){
    std::vector<double> velocity = {0.5, 1.2, 2.8, 3.5, 2.9, 4.2};
    auto count_if_it = std::count_if(velocity.begin(), velocity.end(), [](double v){return v > 2.0;});
    auto find_if_it = std::find_if(velocity.begin(), velocity.end(), [](double v){return v > 3.0;});
    std::cout << "Total numbers of speed greater than 2.0 = " << count_if_it << "\n";
    if( find_if_it != velocity.end()){
        std::cout << "First element greater than 3.0 = " << *find_if_it <<"\n";
    }
    else{
        std::cout << "No element greater than 3.0 found" << "\n";
    }

    double threshold = 3.0;
    auto speed_compare = [&threshold](double v){return v < threshold;};

    threshold = 2.0;
    auto count = std::count_if(velocity.begin(), velocity.end(), speed_compare);
    std::cout << "Total number of speed above " << threshold << " : " << count << "\n";
    return 0;
}