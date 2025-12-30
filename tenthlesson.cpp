#include <iostream>

int main (){
    //ternary operator ?: replacement for if /else statement

    //int grade =75;

    //grade >=60 ? std::cout << "you passed!" : std::cout << "You failed";

        //check if a number is even or odd
    int number =34;

    number %2 ==0 ? std::cout <<"This is an even number" : std::cout << "That's an odd number!";
    
    //handling a boolean variable

    bool hungry =false;

    hungry ? std::cout << "You are hungry" : std::cout <<"You are full";

    return 0;
    
}