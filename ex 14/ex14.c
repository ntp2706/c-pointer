//ex 14. concatenate two strings
//https://codeforwin.org/c-programming/c-program-to-concatenate-two-strings#program-using-pointer

#include <stdio.h>
#include <stdlib.h>

#define MAX 50

char stra[MAX], strb[MAX];

void concatenate(char *sstr, char *estr) {
    char rstr[MAX*2];
    char *p = rstr;

    while (*sstr != '\0' && *sstr != '\n') {
        *p = *sstr;
        p++;
        sstr++;
    }
    while (*estr != '\0' && *estr != '\n') {
        *p = *estr;
        p++;
        estr++;
    }
    *p = '\0';

    printf("%s",rstr);
    return;
}

int main(void) {
    printf("nhap xau 1: ");
    fgets(stra,MAX,stdin);
    printf("nhap xau 2: ");
    fgets(strb,MAX,stdin);
    concatenate(stra,strb);
    return 0;
}