//ex 1. create, initialize and use
//https://codeforwin.org/c-programming/c-program-to-demonstrate-use-of-pointers
#include <stdlib.h>
#include <stdio.h>

int main(void) {
    int a = 10;
    int *p;
    p = &a;
    printf("Address of a: %p\n", (void*)p);
    printf("Value of a: %d\n", *p);
    printf("Address of p: %p\n", (void*)&p);
    return 0;
}