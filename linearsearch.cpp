#include <iostream>

//function declarion 
int serachArray(std::string array[], int size, std::string element);

int main(){
        //define the array of strings
        std::string foods[]={"banku","fufu","posho","saza"};
        int size =sizeof(foods)/sizeof(foods[0]);

        int index;
        std::string yourfood;

        std::cout << "Enter the element you are looking for: " << '\n';
        std::getline(std::cin, yourfood);

        //function implementation
        index= serachArray(foods, size, yourfood);

        if(index!=-1){

            std::cout << "Great we found your element in index " << index;
        }
        else{

            std::cout <<"Sorry your element is part of the array";
        }
    return 0;
}

//function definition

int serachArray(std::string array[], int size, std::string element){
    for(int i=0;i<size;i++){

        if(array[i]==element){
            return i;
        }
    }
    //if the element is not found then -1 is returned and assigned to the index variable
    return -1;
}