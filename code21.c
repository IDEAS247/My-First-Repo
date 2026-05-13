// Two Dimensional Arrays In C

#include <stdio.h>
int main() {

    int matrix[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    // Display
    for(int i = 0; i < 3; i++){
        for (int j = 0; j < 4; j++){
            printf("Matrix[%d[%d] = %d\n", i, j, matrix[i][j]);
        }
    }

    // Updating
    printf("\nOriginal Matrix[2][3] = %d\n\n", matrix[2][3]);

    matrix[2][3] = 50;

    printf("Updated Matrix[2][3] = %d\n", matrix[2][3]);
    
    return 0;

}