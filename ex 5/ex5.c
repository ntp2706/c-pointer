//ex 5. copy one array to another
//https://codeforwin.org/c-programming/c-program-to-copy-one-array-to-another-using-pointers

#include <stdlib.h>
#include <stdio.h>
#include <time.h>

void delay_ms(long ms) {
    struct timespec req = {ms/1000, (ms%1000)*1000000L};
    nanosleep(&req, NULL);
}

int main(void) {
    int sarr[5], darr[5];
    int i;
    int *sp = sarr;
    int *dp = darr;
    int *ep;

    for (i = 0; i < 5; i++) {
        printf("nhap phan tu a[%d] = ", i+1);
        scanf("%d", sp);
        // printf("dia chi a[%d] la %p\n", i+1, (void*)sp);
        sp++;
    }

    sp = &sarr[0];
    // printf("\ndia chi start point la %p\n", (void*)sp);

    ep = &sarr[5-1];
    // printf("dia chi end point la %p\n", (void*)ep);

    while (sp <= ep) {
        *dp = *sp;
        dp++;
        sp++;
    }

    delay_ms(3000);

    dp = darr;
    for (i = 0; i < 5; i++) {
        printf("phan tu a[%d] = %d\n", i+1, *dp);
        dp++;
    }

	return 0;
}