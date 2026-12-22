#include <iostream>
#include <vector>
#include <algorithm>

int main(){
    std::vector<double> temperatures = {24.5, 18.2, 31.7, 22.1, 19.8};
    std::sort(temperatures.begin(), temperatures.end(), std::greater<double>());
    for (double t :temperatures){
        std::cout << t << "\n";
    }
    
    std::sort(temperatures.begin(), temperatures.end());
    for (double t:temperatures){
        std::cout << t << "\n";
    }
    auto max_it = std::max_element(temperatures.begin(), temperatures.end());
    std::cout << "The maximum temperature is: " << *max_it << "\n";
    auto min_it = std::min_element(temperatures.begin(), temperatures.end());
    std::cout << "The minimum temperature is: " << *min_it << "\n";
    auto find_it = std::find(temperatures.begin(), temperatures.end(), 22.1);
    if (find_it != temperatures.end()){
        std::cout << "Found "<< *find_it << "\n";
    }
    else{
        std::cout << "Not found \n";
    }
    find_it  = std::find(temperatures.begin(), temperatures.end(), 25.0);
    if(find_it != temperatures.end()){
        std::cout << "Found " << *find_it << "\n";
    }
    else{
        std::cout << "Element not found \n";
    }
return 0;
}