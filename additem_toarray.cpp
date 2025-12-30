#include <iostream>

int main(){
    std::string foods[5];

    int size= sizeof(foods)/sizeof(foods[0]);
    for(int i=0; i< size; i++){

        std::cout <<"Enter a food you like to eat #" << i << ": ";
        std::getline(std::cin, foods[i]);

    }
     std::cout << "You like to eat the following foods";

     for (int i = 0; i < size; i++)
     {
        std::cout << foods[i] << '\n';
     }
     
    return 0;
}