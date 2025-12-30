//difference between pass by value and pass by reference

#include <iostream>


void myswap(std::string x, std::string y);
int main(){
    std::string x= "Maria";
    std::string y= "Drolence";
    std::string temp;

    
    myswap(x,y);

    std::cout << "X: " << x;
    std::cout << "Y: " << y;
   
    return 0;
}

void myswap(std::string x, std::string y){
    std::string temp;
    temp =x;
    x=y;
    y=temp;
    

}