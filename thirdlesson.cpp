#include <iostream>
#include <vector>

//typedef std::vector<std::pair<std::string,int>> pairlist_t;
//typedef std::string text_t;
//typedef int number_t;

//can also be written as

using text_t =std::string;
using number_t =int;
int main(){
    //typedef a resrved keyword used to create additional name
    // allias for another data type
    // new identifier for an existing type
    //helps with readability and reduces typos

    text_t firstname = "Bro";
    number_t age = 21;

    std::cout<< firstname << '\n';
    std::cout << age << '\n';


    return 0;
}