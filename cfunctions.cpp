#include <iostream>
#include <string>

/*Function definition return_type function_name(parameter_list) {
    // body of the function
}*/
std::string name;
void happybirthday(){

    std::cout << "Enter your name: \n";
    std::cin >> name;

    std::cout << "Happy Birthday to you!" << name << '\n';
    std::cout << "Happy Birthday to you!" << name << '\n';
    std::cout << "Happy Birthday dear you!" << name << '\n';
    std::cout << "Happy Birthday to you!" << name << '\n';
}
int main(){

    happybirthday();
    return 0;
}
