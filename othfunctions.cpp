#include <iostream>
#include <string>
//function declaration

double square(double length);


//my main function
int main(){
    double length =5.0;
    //function call
    double area = square(length);

    std::cout << "Area: " << area << "cm^2\n";

    return 0;
}
//function description
double square(double length){

    double result= length*length;
    return result;
}
