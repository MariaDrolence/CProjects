#include <iostream>

int main(){

    //switch=alternative to using many "else if" statements
    // compare one value against macthcing cases

    int month;
    std::cout << "What is your month (1-12): ";
    std::cin>> month;

    switch (month)
    {
        case 1:
            std::cout << "It's January";
            break;
        
        case 2:
            std::cout << "It's February";
            break;
        case 3:
            std::cout << "It's March";
            break;
        case 4:
            std::cout << "It's April";
            break;
        case 5:
            std::cout << "It's May";
            break;
        case 6:
            std::cout << "It's June";
            break;
        case 7:
            std::cout << "It's July";
            break;
        case 8:
            std::cout << "It's August";
            break;
        case 9:
            std::cout << "It's September";
            break;
        case 10:
            std::cout << "It's October";
            break;
        case 11:
            std::cout << "It's November";
            break;
        case 12:
            std::cout << "It's December";
            break;
        //if there are no magic cases
        default:
        std::cout << "Please only enter number 1 to 10: ";
    }

    return 0;
}