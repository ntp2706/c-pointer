//ex 10. add two matrix
//https://codeforwin.org/c-programming/c-program-add-two-matrix-using-pointers

#include <stdio.h>
#include <stdlib.h>

#define MAX 5

typedef struct {
    int arr[MAX][MAX];
} parr_t;

void input(parr_t *p, int row, int col) {
    int i,j;
    for (i=0; i<row; i++) {
        for (j=0; j<col; j++) {
            scanf("%d",&p->arr[i][j]);
        }
    }
    return;
}

void print(parr_t *p, int row, int col) {
    int i,j;
    for (i=0; i<row; i++) {
        for (j=0; j<col; j++) {
            printf("%d ",p->arr[i][j]);
        }
        printf("\n");
    }
    return;
}

void add(parr_t *result, parr_t *x, parr_t *y, int row, int col) {
    int i,j;
    for (i=0; i<row; i++) {
        for (j=0; j<col; j++) {
            result->arr[i][j] = x->arr[i][j] + y->arr[i][j];
        }
    }
    return;
}

int main(void) {
    parr_t *a = (parr_t *)malloc(sizeof(parr_t));
    parr_t *b = (parr_t *)malloc(sizeof(parr_t));
    parr_t *result = (parr_t *)malloc(sizeof(parr_t));
    printf("nhap ma tran a: ");
    input(a,3,3);
    printf("nhap ma tran b: ");
    input(b,3,3);
    add(result,a,b,3,3);
    print(result,3,3);
    free(a);
    free(b);
    return 0;
}