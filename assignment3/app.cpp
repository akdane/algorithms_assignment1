#include <iostream>
#include <array>

// EGEMEN AKDAN 67895
const int MAXSIZE= 10;



void fillArray(std::array<int, MAXSIZE> arry, int size){
    if(size > MAXSIZE){
        std::cout << "Size must not be greater than" << MAXSIZE << std::endl;
        return;
    }
    for(int i = 0; i < size; i++){
        std::cout << "Enter an integer number:";
        std::cin >> arry[i]; 
    }
}

void printArray(std::array<int, MAXSIZE> arry, int size){
    for(int i = 0; i < size; i++){
        std::cout << arry[i] << " ";
    }
    std::cout << std::endl;
}

int main(){
    std::array<int, MAXSIZE> arry;
    fillArray(arry, MAXSIZE);
    printArray(arry, MAXSIZE);
    return 0;
}
