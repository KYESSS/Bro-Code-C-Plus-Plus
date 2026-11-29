#include <iostream>

int main(){
    const double PI = 3.14159;
    double radius = 10;
    double circumference = 2 * PI * radius;

    std::cout << "The circumference of a circle with radius " << radius << " is " << circumference << std::endl;
   
    return 0;
}