//ex 8. search element in array
//https://codeforwin.org/c-programming/c-program-to-search-element-in-array-using-pointers

#include <stdlib.h>
#include <stdio.h>
#include <time.h>

void delay_ms(long ms) {
    struct timespec req = {ms/1000,(ms%1000)*1000000L};
    nanosleep(&req, NULL);
}

#define max 100
int arr[max];
int x;

typedef struct {
    int times;
    ptrdiff_t pos[max];
} result_t;

void search(result_t *result, int *a, int *sarr, int n) {
    int *p = a;
    int *sp = &sarr[0];
    int *ep = &sarr[n-1];

    while (sp <= ep) {
        if (*p == *sp) {
            result->times++;
            result->pos[result->times] = sp - sarr;
        }
        sp++;
    }

    printf("%d xuat hien %d lan\n",*p,result->times);
    int i;
    for (i=1; i<=result->times; i++) {
        printf("%td ",result->pos[i]);
    }

    return;
}

int main(void) {
    int i, n;
    printf("nhap so phan tu = ");
    scanf("%d",&n);

    int *p = arr;
    for (i=0; i<n; i++) {
        printf("nhap a[%d] = ",i+1);
        scanf("%d",p);
        p++;
    }

    delay_ms(1000);
    printf("search for: ");
    scanf("%d",&x);

    result_t *r = (result_t *)malloc(sizeof(result_t));
    r->times = 0;
    search(r,&x,arr,n);
    free(r);

	return 0;
}