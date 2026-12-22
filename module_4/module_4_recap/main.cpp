#include <iostream>
#include <vector>
#include <algorithm>

int main(){
    std::vector<double> velocity = {0.5, 1.2, 2.8, 3.5, 2.9, 4.2, 1.8, 3.1, 0.9, 2.4};
    double threshold_count = 2.0;
    double threshold_search = 3.0;
    auto max_it = std::max_element(velocity.begin(), velocity.end());
    auto min_it = std::min_element(velocity.begin(), velocity.end());
    auto compare_count = [&threshold_count](double v){return v > threshold_count;};
    auto compare_search = [threshold_search](double v){return v > threshold_search;};
    auto count = std::count_if(velocity.begin(), velocity.end(), compare_count);
    auto found = std::find_if(velocity.begin(),velocity.end(), compare_search);
    std::cout << "The maximum element is: " << *max_it << "\n";
    std::cout << "The minimum element is: " << *min_it << "\n";
    std::cout << "The total number of speeds above " << threshold_count << " is : " << count <<"\n";
    if (found != velocity.end()){
        std::cout << "The first element above " << threshold_search << " is : " << *found << "\n";
    }
    else{
        std::cout << "Element not found!" << "\n";
    }
    std::vector<double> velocity_copy = velocity;
    std::sort(velocity_copy.begin(), velocity_copy.end());
    for(const auto& v:velocity_copy){
        std::cout << v << "\n";
    }
    return 0;
}