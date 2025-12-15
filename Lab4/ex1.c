#include <stdio.h>

int main() {
    int n, m;
    printf("Introduceti numarul de linii: ");
    scanf("%d", &n);
    printf("Introduceti numarul de coloane: ");
    scanf("%d", &m);
    int a[100][100], b[100][100], c[100][100];
    int *pA = &a[0][0];
    int *pB = &b[0][0];
    int *pC = &c[0][0];
    printf("Introduceti elementele matricei A:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", (pA + i * m + j));
        }
    }
    printf("Introduceti elementele matricei B:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", (pB + i * m + j));
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            *(pC + i * m + j) = *(pA + i * m + j) + *(pB + i * m + j);
        }
    }
    printf("\nMatricea C = A + B este:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("%d ", *(pC + i * m + j));
        }
        printf("\n");
    }
    return 0;
}