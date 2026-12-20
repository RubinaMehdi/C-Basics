#include <iostream>
#include <string>

// This is our class (Just like in Java, but notice the semicolon at the end!)
class Student {
public:
    std::string name;
    int rollNumber;

    void introduce() {
        std::cout << "Hi, my name is " << name << " and my roll number is " << rollNumber << "." << std::endl;
    }
}; // Don't forget this semicolon! C++ needs it after a class definition.

int main() {
    // Creating an object of the Student class
    Student s1;
    s1.name = "Ali";
    s1.rollNumber = 25;

    // Calling the function inside the class
    s1.introduce();

    return 0;
}
