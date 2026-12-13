#include <iostream>
#include <string>
#include <utility>

class Timer {
public:
    explicit Timer(std::string label = "unnamed")
        : label_(std::move(label)) {
        std::cout << "Starting " << label_ << ".\n";
    }

    ~Timer() {
        std::cout << "Ending " << label_ << ".\n";
    }

private:
    std::string label_;
};

int main() {
    Timer first("outer scope");
    {
        Timer second("inner scope");
        std::cout << "Both timers are alive.\n";
    }
    std::cout << "Only the outer timer is alive.\n";
}
