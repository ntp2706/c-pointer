//ex 3. swap two numbers, chars, strings
//https://codeforwin.org/c-programming/c-program-to-swap-two-numbers-using-call-by-reference

#include <stdlib.h>
#include <stdio.h>

void swap_numbers(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
    printf("%d - %d\n", *a, *b);
}

void swap_chars(char *x, char *y) {
    char temp;
    temp = *x;
    *x = *y;
    *y = temp;
    printf("%c - %c\n", *x, *y);
}

void swap_strings(char **s1, char **s2) {
    char *temp;
    temp = *s1;
    *s1 = *s2;
    *s2 = temp;
    printf("%s - %s\n", *s1, *s2);
}

int main(void) {
    int a = 1;
    int b = 2;
    swap_numbers(&a, &b);
    char x = 'x';
    char y = 'y';
    swap_chars(&x, &y);
    char *s1 = "hello";
    char *s2 = "world";
    swap_strings(&s1, &s2);
	return 0;
}