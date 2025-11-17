//ex 12. find length of a string
//https://codeforwin.org/c-programming/c-program-to-calculate-length-of-string#program-using-pointer

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 50

char str[MAX];

void lengthof(char *a) {
    int length = 0;
    while (*a != '\0') {
        length++;
        a++;
    }
    printf("do dai xau la: %d\n",length-1);
    return;
}

int main(void) {
    printf("nhap xau: ");
    fgets(str,MAX,stdin);
    lengthof(str);
    return 0;
}