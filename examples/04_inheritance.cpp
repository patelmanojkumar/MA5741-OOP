#include <iostream>
#include <string>
#include <utility>

class Person {
public:
    explicit Person(std::string name) : name_(std::move(name)) {}

    void introduce() const {
        std::cout << "Hello, my name is " << name_ << ".\n";
    }

private:
    std::string name_;
};

class Student : public Person {
public:
    Student(std::string name, int studentId)
        : Person(std::move(name)), studentId_(studentId) {}

    void study() const {
        std::cout << "Student ID " << studentId_ << " is studying.\n";
    }

private:
    int studentId_;
};

int main() {
    Student student("Jordan", 5741);
    student.introduce();
    student.study();
}
