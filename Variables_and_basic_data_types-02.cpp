#include <iostream>

int main(){

    // intergar (whole number) 
    int age = 28;
    int year = 2026;
    int days = 7;

    // double (number including decimal point)
    double price = 9.99;
    double gpa = 2.1;
    double weight = 65.5;
    
    // single characted
    char grade = 'A';
    char initial = 'K';
    char currency = '£';

    // boolean (true or false)
    bool isMale = true;
    bool isAdult = true;
    bool power = false;

    // string (objects that represent sequences of characters)
    std::string name = "Kye";
    std::string county = "Co. Durham";
    std::string country = "UK";

    std::cout << "My name is " << name << std::endl;
    std::cout << "I live in " << county << ", " << country << std::endl;
    std::cout << "I am " << age << " years old" << std::endl;
    std::cout << "I am male" << (isMale ? " yes" : " no") << std::endl;
    std::cout << "I am an adult" << (isAdult ? " yes" : " no") << std::endl;
;
    return 0;
}