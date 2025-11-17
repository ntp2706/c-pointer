//ex 4. input and print array elements
//https://codeforwin.org/c-programming/c-program-input-print-array-elements-using-pointers

#include <stdlib.h>
#include <stdio.h>
#include <time.h>

void delay_ms(long ms) {
    struct timespec req = {ms/1000, (ms%1000)*1000000L};
    nanosleep(&req, NULL);
}

int main(void) {
    int arr[5];
    int i;
    int *p = arr;

    for (i = 0; i < 5; i++) {
        printf("nhap phan tu a[%d] = ", i+1);
        scanf("%d", p);
        p++;
    }
    p = arr;

    delay_ms(3000);

    for (i = 0; i < 5; i++) {
        printf("phan tu a[%d] = %d\n", i+1, *p);
        p++;
    }
	return 0;
}