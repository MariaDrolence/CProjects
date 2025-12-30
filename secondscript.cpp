#include <iostream>
namespace first {
    int x =1;
}
namespace second {
    int x =2;
}
int main(){
//const keyword specifies that a variable is constant
//tells the compiler to prevent anything from modifying it
//(read only)

    const double PI=3.14159;
    double radius=10;
    double cirmcumferance= 2 * PI *radius;

    

    // name space provides a soultion for preventing name conflicts in large projects-since
    //each entity needs a unique name
    int x= 0;
    std::cout << cirmcumferance << "cm" << '\n';
    std ::cout <<first ::x;
    return 0;

}