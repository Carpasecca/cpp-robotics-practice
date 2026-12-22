#include <iostream>
#include <memory>
class Sensor {
public:
    Sensor() {
        std::cout << "Sensor initialized \n";
        data_ = std::make_unique<double>(0.0);
    }
    void setValue(double value){
        *data_ = value;
    }
    double getValue() const{
        return *data_;
    }
private:
std::unique_ptr<double> data_;

};

int main(){
    Sensor sensor;
    sensor.setValue(15.5);
    std::cout <<"Sensor value: "<< sensor.getValue() << "\n";
    return 0;
}