#include <iostream>
#include <vector>

 // typedef std::vector<std::pair<std::string, int>> pairlist_t;
 // typedef std::string text_t;
 // typedef int number_t;
 using text_t = std::string;
 using number_t = int;

int main(){

    text_t firstName = "Kye";
    number_t age = 28;

    std::cout << firstName << '\n';
    std::cout << age << '\n';



    // typedef = reserved keyword used to create an additional name
    //           (alias) for another data type.
    //           New identifier for an existing data type
    //           Helps with readability and reduces typos

    return 0;
}