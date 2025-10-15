#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define WORDMAX 100

int charcomp(const void *x, const void *y) {
    return *(char*)x - *(char*)y;
}

int main(void) {
    char word[WORDMAX], sig[WORDMAX];
    while(scanf("%s", word) != EOF) {
        strcpy(sig, word);
        qsort(sig, strlen(sig), sizeof(char), charcomp);
        printf("%s %s\n", sig, word);
    }
    return 0;
}