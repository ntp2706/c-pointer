//ex 13. copy one string to another string
//https://codeforwin.org/c-programming/c-program-to-copy-one-string-to-another#program-using-pointer

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 50

char stra[MAX], strb[MAX];

int lengthof(char *str) {
    int length = 0;
    while (*str != '\0') {
        length++;
        str++;
    }
    return length;
}

void copyto(char *sstr, char *dstr) {
    int i;
    int l;
    l = lengthof(sstr);
    for (i=0; i<l; i++) {
        *dstr = *sstr;
        sstr++;
        dstr++;
    }
    return;
}

int main(void) {
    printf("nhap xau: ");
    fgets(stra,MAX,stdin);

    copyto(stra,strb);

    printf("%s",strb);

    return 0;
}