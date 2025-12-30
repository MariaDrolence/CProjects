#include <iostream>

int main(){
    // Get a different random number each time the program runs
    srand(time(NULL));

    // Generate a random number between 0 and 100
    int num1=(rand() % 6) +1;
    int num2=(rand() % 6) +1;
    int num3=(rand() % 6) +1;

    std::cout << num1 << '\n';
    std::cout << num2 << '\n';
    std::cout << num3 << '\n';

    return 0;
}