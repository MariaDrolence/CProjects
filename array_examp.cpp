#include <iostream>

//function decoration
double getTotal(double prices[], int size);

int main(){
    double prices[]= {30.5,60.79,40.21};
    int size=sizeof(prices)/sizeof(prices[0]);

    //funtion implementation
    double total =getTotal(prices,size);

    std::cout << "$" << total;
    return 0;
}

//function description
double getTotal(double prices[], int size){

    double total =0;
    for(int i=0; i<size; i++){
        total+=prices[i];
    }
    return total;

}