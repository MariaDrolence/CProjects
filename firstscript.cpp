#include <iostream>

//main function
/*This 
is a 
multiline comment*/
int main(){
    
    int x; //variable declaration
    x=5; //variable assignment
    int y =6;
    int sum=x+y;
    int age =67;
    //including decimal points
    double price =10.99;
    double gpa= 2.5;
    double temperature =25.5;

    //single character
    char grade ='A';
    char initial ='B';

    //boolean(true or false
    bool student =true;
    bool power =false;
    bool forSale=true;

    //strings (store more than one character/ name address)
    std::string name="Bro";
    std::string day="Friday";
    std::string food="Pizza";
    std::cout << x << '\n';

    std::cout << "Hello" << name << '\n';
    std::cout <<"You are"  << age  << "years old";
   
    return 0;
}