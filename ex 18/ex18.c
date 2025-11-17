//ex 18. slit a string

#include <stdio.h>
#include <stdlib.h>

#define MAX 50

char str[MAX];

typedef struct {
    char command[MAX];
    char exec[MAX];
} message_t;

void slit(message_t *pointer, char *message) {
    ptrdiff_t queryIndex = -1, equalIndex = -1;
    char *p = message;
    while (*message != '\0') {
        if (*message == '?') {
            queryIndex = message - p;
        } else if (*message == '=') {
            equalIndex = message - p;
        }
        message++;
    }

    if (queryIndex != -1 && equalIndex != -1) {
        char *src = p + queryIndex + 1;
        char *des = pointer->command;
        while (src < p + equalIndex) {
            *des = *src;
            src++;
            des++;
        }
        *des = '\0';

        src = p + equalIndex + 1;
        des = pointer->exec;
        while (*src != '\0') {
            *des = *src;
            src++;
            des++;
        }
        *des = '\0';
        
    } else {
        pointer->command[0] = '\0';
        pointer->exec[0] = '\0';
    }

    return;
}

int main(void) {
    printf("nhap message: ");
    fgets(str,MAX,stdin);

    message_t *ptr = (message_t *)malloc(sizeof(message_t));
    slit(ptr,str);
    printf("%s - %s",ptr->command,ptr->exec);
    free(ptr);
    return 0;
}