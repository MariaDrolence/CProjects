#include <iostream>

int main(){
    //creating a two dimensional array
    std::string cars[][3]={{"Mustand","Escape","F-150"},
                        {"Corvette","Equinox","Silverado"},
                        {"Challenger", "Durango","Ram 1500"}};

    //you can print out the rows and columns as below
    //std::cout << cars[0][1] << " ";

    int rows=sizeof(cars)/sizeof(cars[0]);
    int columns=sizeof(cars[0])/sizeof(cars[0][0]);

    for(int i=0; i<rows; i++){
        for(int j=0; j<columns;j++){
            std::cout << cars[i][j] << " ";
        }
        std::cout << '\n';
    }
    return 0;
}