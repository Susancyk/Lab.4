#include <stdio.h>

int main() {
    char sir[100];
    char *p;
    int lungime = 0;
    printf("Introduceti un sir de caractere: ");
    scanf("%s", sir);
    p = sir;
    while (*p != '\0') {
        lungime++;
        p++;
    }
    printf("Lungimea sirului este: %d\n", lungime);

    return 0;
}