#include <iostream>

int main(){

    //count << (insertion operator)
    std::string name;
    int age;

    //print to the screen
    std::cout<<"What is your name?";
    
    //pick the input from the screen
     //cin >> (extraction operator)
    std::cin >> name;

    std::cout << "What is your age?";
    std::cin>> age;

    std::cout << "Hello" << name <<'\n';
    std::cout << "You are" << age << "years old";

    return 0;
}