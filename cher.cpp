#include <iostream>
#include <cstdlib>

void right_diagonal(int* D, int M[][N], int rows, int cols, int& index){
    int count = 1;
    while(count != 5){
        for(int i = 0; i < rows; i++){
            D[i] = M[i][cols - 1];
            count++;
            index++;
        }
    }
    
}

int main(){
    int N = 5;
    int matrix[N][N] = 
    {
        {1,  2,  3,  4,  5},
        {6,  7,  8,  9,  10},
        {11, 12, 13, 14, 15},
        {16, 17, 18, 19, 20},
        {21, 22, 23, 24, 25}
    };

    int* D = new int[25];
    int cur_index = 0;

    right_diagonal(D, matrix, N, N, cur_index);

    for(int i = 0; i < 25; i++){
        std::cout << D[i] << " ";

    }

    return 0;

}