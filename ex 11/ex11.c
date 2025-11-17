//ex 11. multiply two matrix
//https://codeforwin.org/c-programming/c-program-multiply-two-matrix-using-pointers

#include <stdio.h>
#include <stdlib.h>

#define MAX 5

typedef struct {
    int arr[MAX][MAX];
} parr_t;

void input(parr_t *s, int row, int col) {
    int i,j;
    for (i=0; i<row; i++) {
        for (j=0; j<col; j++) {
            scanf("%d",&s->arr[i][j]);
        }
    }
    return;
}

void print(parr_t *s, int row, int col) {
    int i,j;
    for (i=0; i<row; i++) {
        for (j=0; j<col; j++) {
            printf("%d ",s->arr[i][j]);
        }
        printf("\n");
    }
    return;
}

void multiple(parr_t *result, parr_t *a, int ra, int ca, parr_t *b, int rb, int cb) {
    int i,j,k;
    for (i=0; i<ra; i++) {
        for (j=0; j<cb; j++) {
            for (k=0; k<ca; k++) {
                result->arr[i][j] += a->arr[i][k]*b->arr[k][j];
            }
        }
    }

    return;
}

int main(void) {
    parr_t *a = (parr_t *)malloc(sizeof(parr_t));
    parr_t *b = (parr_t *)malloc(sizeof(parr_t));
    parr_t *result = (parr_t *)malloc(sizeof(parr_t));

    printf("nhap ma tra a: \n");
    input(a,2,3);
    printf("nhap ma tra b: \n");
    input(b,3,2);

    multiple(result,a,2,3,b,3,2);

    printf("ma tran ket qua: \n");
    print(result,2,2);

    free(a);
    free(b);
    free(result);

    return 0;
}