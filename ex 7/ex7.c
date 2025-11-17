//ex 7. reverse an array
//https://codeforwin.org/c-programming/c-program-reverse-array-using-pointers

#include <stdlib.h>
#include <stdio.h>
#include <time.h>

void delay_ms(long ms) {
    struct timespec req = {ms/1000, (ms%1000)*1000000L};
    nanosleep(&req, NULL);
}

#define max 100
int arr[max];

void swap(int *a, int *b) {
    int *pa = a;
    int *pb = b;
    int temp;

    temp = *pa;
    *pa = *pb;
    *pb = temp;

    return;
}

void reverse(int *sarr, int n) {
    int i;
    int *sp, *ep;

    for (i=0; i<(n/2); i++) {
        sp = &sarr[i];
        ep = &sarr[n-1-i];
        swap(sp,ep);
    }

    return;
}

int main(void) {
    int i, n;
    printf("nhap so phan tu: ");
    scanf("%d",&n);

    int *p = arr;
    for (i=0; i<n; i++) {
        printf("nhap a[%d] = ",i+1);
        scanf("%d",p);
        p++;
    }

    reverse(arr,n);
    printf("mang dao chieu:\n");

    p = arr;
    for (i=0; i<n; i++) {
        printf("%d ",*p);
        p++;
    }
    printf("\n");

	return 0;
}