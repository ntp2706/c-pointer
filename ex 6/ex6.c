// ex 6. swap two arrays
//https://codeforwin.org/c-programming/c-program-to-swap-two-arrays-using-pointers

#include <stdlib.h>
#include <stdio.h>
#include <time.h>

void delay_ms(long ms) {
    struct timespec req = {ms/1000,(ms%1000)*1000000L};
    nanosleep(&req, NULL);
}

#define max 100
int aarr[max], barr[max], tarr[max];

void copyto(int *sarr, int *darr, int n) {
    int *sp = sarr, *dp = darr;
    int *ep;

    sp = &sarr[0];
    ep = &sarr[n-1];

    while (sp <= ep) {
        *dp = *sp;
        sp++;
        dp++;
    }
    return;
}

int main(void) {
    int i, n;
    printf("nhap so phan tu = ");
    scanf("%d",&n);

    int *a = aarr, *b = barr;
    for (i=0; i<n; i++) {
        printf("nhap a[%d] = ",i+1);
        scanf("%d",a);
        a++;
    }
    for (i=0; i<n; i++) {
        printf("nhap b[%d] = ",i+1);
        scanf("%d",b);
        b++;
    }

    copyto(barr,tarr,n);
    copyto(aarr,barr,n);
    copyto(tarr,aarr,n);

    printf("sau khi doi:\n");
    for (i = 0; i < n; i++) printf("a[%d] = %d ", i, aarr[i]);
    printf("\n");
    for (i = 0; i < n; i++) printf("b[%d] = %d ", i, barr[i]);
    printf("\n");

	return 0;
}