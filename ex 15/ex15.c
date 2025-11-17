//ex 15. compare two strings
//https://codeforwin.org/c-programming/c-program-to-compare-two-strings#program-using-pointer

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX 50

char stra[MAX], strb[MAX];

bool compare(char *sstr, char *dstr) {
    while (*sstr && *dstr) {
        if (*sstr != *dstr) {
            return false;
        }
        sstr++;
        dstr++;
    }
    return *sstr == '\0' && *dstr == '\0';
}

int main(void) {
    printf("nhap xau 1: ");
    fgets(stra,MAX,stdin);
    printf("nhap xau 2: ");
    fgets(strb,MAX,stdin);

    if (compare(stra, strb)) {
        printf("hai chuoi giong nhau.\n");
    } else {
        printf("hai chuoi khac nhau.\n");
    }
    return 0;
}