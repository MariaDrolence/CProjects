#include <iostream>

int main(){
    int age;

    std::cout << "Enter your age: ";
    std::cin >> age;

    if (age >= 18){
        std::cout << "Welcome to my website!";
    }
    else if (age <=0){

        std::cout << "You are way below the age limit!";
    }
       
    else{
        std::cout << "You are not all enough to access the website!";
    }
    return 0;
}