#include <iostream>
#include <ctime>

int main(){
    int num;
    int guess;
    int tries;

    srand(time(NULL));
    tries=0;
    num=(rand() % 10) +1;

    while(tries<=5)
    {
        std::cout << "Guess the number? " << '\n';
        std::cin >> guess;
        tries++;
        if(guess==num)
        {
           std::cout << "Congratulations you won the lottery!";
           break;
        }
        else{
            std::cout << "Wrong number try again ";
        }
    }
        
    return 0;
}