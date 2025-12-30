#include <iostream>
//a while loop: executes what is inside the loop as long as the condition is true
int main(){

    std::string name;

    while(name.empty()){

        std::cout << "Enter your name: ";
        std::getline(std::cin, name);
    }

    std::cout << "Hello " << name;

    return 0;
}