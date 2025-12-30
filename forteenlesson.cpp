#include <iostream>
//working with a for loop
int main()
{

    for(int i=1; i <=10; i++)
    {
        if (i==2){
            //this stops at index 1
            //break;
            //this skips index 2 and continues 
            continue;
        }
        std::cout << "Happy new year!\n";
    }

    return 0;
}