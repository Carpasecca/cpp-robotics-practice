#include <iostream>
#include <memory>
#include <vector>
class ISensor {
public:
    virtual double read() = 0;
    virtual ~ISensor() = default;
    

};

class LidarSensor : public ISensor{
public:
    double read() override {
        return 5.2;
    }
};
class GpsSensor : public ISensor{
public:
    double read() override {
        return 45.46;
    }

};
class TemperatureSensor : public ISensor {
public:
    double read() override {
        return 25.5;
    }
};

int main(){
    std::vector<std::unique_ptr<ISensor>> sensors;
    sensors.push_back(std::make_unique<LidarSensor>());
    sensors.push_back(std::make_unique<GpsSensor>());
    sensors.push_back(std::make_unique<TemperatureSensor>());

    for(const auto& sensor : sensors){
        std::cout << sensor->read() << "\n";
    }
    return 0;
}
