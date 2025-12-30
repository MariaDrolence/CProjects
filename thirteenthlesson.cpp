#include <iostream>

int main(){
int number;
//the do while loop
do
{
    std::cout << "Enter a positive number: ";
    std::cin >> number;
}

while(number < 0);
std::cout << "The number is: " << number;

}