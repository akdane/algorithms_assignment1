#include <array>
#include <iostream>

// EGEMEN AKDAN 67895

const int MAX_ROWS = 4;
const int MAX_COLS = 5;


void fillArray(std::array<std::array<int,MAX_COLS>, MAX_ROWS> matrix, int countRows, int countCols){
    if(countRows > MAX_ROWS){
        std::cout << "Row count must not be greater than" << MAX_ROWS << std::endl;
        return;
    }
    if(countCols > MAX_COLS){
        std::cout << "Column count must not be greater than" << MAX_COLS << std::endl;
        return;
    }
    
    for(int i = 0; i < countRows; i++){
        for(int j = 0; j < countCols; j++){
            std::cout << "Enter the element at row " << i << " and column " << j << ": ";
            std::cin >> matrix[i][j];
        }
    }
}

void printArray(std::array<std::array<int,MAX_COLS>, MAX_ROWS> matrix, int countRows, int countCols){
    if(countRows > MAX_ROWS){
        std::cout << "Row count must not be greater than" << MAX_ROWS << std::endl;
        return;
    }
    if(countCols > MAX_COLS){
        std::cout << "Column count must not be greater than" << MAX_COLS << std::endl;
        return;
    }
    for(int i = 0; i < countRows; i++){
        for(int j = 0; j < countCols; j++){
            std::cout << matrix[i][j] << " ";
        }
    }
    std::cout << std::endl;
}   
int main(){
    std::array<std::array<int,MAX_COLS>, MAX_ROWS> matrix;
    fillArray(matrix, 2 ,2);
    printArray(matrix, 2, 2);

    return 0;
}