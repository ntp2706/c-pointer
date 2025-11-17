//ex 2. add two numbers
//https://codeforwin.org/c-programming/c-program-to-add-two-numbers-using-pointers
#include <stdlib.h>
#include <stdio.h>

void add(int a, int b) {
    int result;
    int *x, *y;
    x = &a;
    y = &b;
    result = *x + *y;
    printf("%d + %d = %d", *x, *y, result);
    return;
}

int main(void) {
    int a = 1;
    int b = 2;
    add(a, b);
	return 0;
}