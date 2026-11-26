#include <stdio.h>

int main() {
    int n, i, j, negativos = 0;
    printf("Qual a ordem da matriz? ");
    scanf("%d", &n);

    int mat[n][n];
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("Elemento [%d,%d]: ", i, j);
            scanf("%d", &mat[i][j]);
            if (mat[i][j] < 0) {
                negativos++;
            }
        }
    }

    printf("\nDIAGONAL PRINCIPAL:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", mat[i][i]);
    }

    printf("\n\nQUANTIDADE DE NEGATIVOS = %d\n", negativos);
    return 0;
}