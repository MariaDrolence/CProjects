#include <iostream>

void sort(int array[],int size);
//implementing a buble sort
int main(){
    int array[]={10,4,7,5,11,2};
    int size = sizeof(array)/sizeof(array[0]);

    sort(array,size);
    //for element in array
    for(int element : array){
        std::cout << element << " ";


    }
    return 0;
}
void sort(int array[],int size){
    int temp;
    for(int i=0;i<size-1;i++){
        for(int j=0;j<size-i-1;j++){
            if(array[j]>array[j+1]){
                temp=array[j];
                array[j]=array[j+1];
                array[j+1]=temp;
            }
        }
    }

}