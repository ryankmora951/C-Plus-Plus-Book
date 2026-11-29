#include <iostream>
#include <string>
int main()
{
    int age = 25;
    double height = 41;
    char firstChar = 'R';
    bool likesCPP = true; // holds value true, but C++ converts it to 1 or 0 when printing it
    int a = 17;
    int b = 5;

    std::string name = "Ryan";

    std::cout << "Hello, C++!" << "\n"; // can also use std::endl instead of \n
    std::cout << std::endl << std::endl;
    std::cout<< likesCPP << "\n"; // prints 1 instead of true, so would print 0 if false
    std::cout << std::boolalpha << likesCPP << "\n";

    std::cout << static_cast<double>(a) / b << "\n";
}