#include <iostream>
#include <string>
#include <utility>

class Engine {
public:
    explicit Engine(std::string model) : model_(std::move(model)) {}

    void start() const {
        std::cout << model_ << " engine started.\n";
    }

private:
    std::string model_;
};

class Car {
public:
    Car(std::string make, std::string engineModel)
        : make_(std::move(make)), engine_(std::move(engineModel)) {}

    void start() const {
        std::cout << "Starting " << make_ << "...\n";
        engine_.start();
    }

private:
    std::string make_;
    Engine engine_;
};

int main() {
    const Car car("Northstar", "1.8L");
    car.start();
}
