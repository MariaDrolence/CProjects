#include <iostream>

int main(){

/* wroking with pointers- a variable that stores a memory address of another variable
because it is sometimes unclear to work with an address*/

    std::string name ="Maria";
    std::string *pName=&name;

    std::cout << *pName;

    return 0;
}