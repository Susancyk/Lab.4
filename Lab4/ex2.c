#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    char *sir;
    printf("Introdu dimensiunea sirului: ");
    scanf("%d", &n);
    sir = (char*)malloc(n * sizeof(char));
    if (sir == NULL) {
        printf("Eroare la alocarea memoriei!\n");
        return 1;
    }
    printf("Introdu textul (fara spatii): ");
    scanf("%s", sir);
    printf("Sirul introdus este: %s\n", sir);
    free(sir);

    return 0;
}