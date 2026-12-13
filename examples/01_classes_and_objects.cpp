#include <iostream>
#include <string>
#include <utility>

class Book {
public:
    Book(std::string title, int pageCount)
        : title_(std::move(title)), pageCount_(pageCount) {}

    void describe() const {
        std::cout << '"' << title_ << "\" has " << pageCount_ << " pages.\n";
    }

private:
    std::string title_;
    int pageCount_;
};

int main() {
    const Book firstBook("The C++ Journey", 180);
    const Book secondBook("Objects in Practice", 240);

    firstBook.describe();
    secondBook.describe();
}
