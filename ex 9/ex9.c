//two dimensional array
//https://codeforwin.org/c-programming/access-two-dimensional-array-using-pointers-c-programming

#include <stdlib.h>
#include <stdio.h>

#define ROWS 3
#define COLS 3

void input(int matrix[][COLS], int rows, int cols) {
    int i, j;
    for(i = 0; i < rows; i++) {
        for(j = 0; j < cols; j++) {
            // (*(matrix + i) + j is equivalent to &matrix[i][j]
            scanf("%d", *(matrix + i) + j);
        }
    }
}

void print(int (*matrix)[COLS], int rows, int cols) {
    int i, j;
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            // *(*(matrix + i) + j) is equivalent to matrix[i][j]
            printf("%d ", *(*(matrix + i) + j));
        }
        printf("\n");
    }
}

int main()
{
    int matrix[ROWS][COLS];

    printf("enter elements in %dx%d matrix.\n", ROWS, COLS);
    input(matrix, ROWS, COLS);

    printf("elements of %dx%d matrix.\n", ROWS, COLS);
    print(matrix, ROWS, COLS);

    return 0;
}
