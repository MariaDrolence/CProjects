#include <iostream>

int main(){
    //fill()= fills a range of elements with a specified value
    // fill(begin, end, value)

    //std::string foods[8]={"pizza","pizza","pizza","pizza","pizza","pizza","pizza", "pizza"};
    std::string foods[8];

    fill(foods,foods+8,"pizza");
    std::cout << foods << '\n';
    std::cout << foods+8 << '\n';
    for(std::string food : foods){
        std::cout << food << '\n';

    }
    return 0;
}