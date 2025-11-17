//ex 16. find reverse of a string
//https://codeforwin.org/c-programming/c-program-to-print-reverse-of-string#program-using-pointer

#include <stdio.h>
#include <stdlib.h>

#define MAX 50

char str[MAX], rstr[MAX];

void reverse(char *sstr) {
    char *sp = sstr;
    char *dp = rstr;

    while (*sp != '\0') {
        sp++;
    }
    sp--;
    while (sp >= sstr) {
        *dp = *sp;
        dp++;
        sp--;
    }
    *dp = '\0';
}

int main(void) {
    printf("nhap xau: ");
    fgets(str,MAX,stdin);

    reverse(str);
    printf("%s",rstr);
    return 0;
}