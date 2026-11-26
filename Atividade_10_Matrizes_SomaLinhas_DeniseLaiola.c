#include <stdio.h>

int main() {
    int m, n, i, j;
    printf("Qual a quantidade de linhas da matriz? ");
    scanf("%d", &m);
    printf("Qual a quantidade de colunas da matriz? ");
    scanf("%d", &n);

    double mat[m][n], vet[m];

    for (i = 0; i < m; i++) {
        printf("Digite os elementos da %da. linha:\n", i + 1);
        vet[i] = 0.0;
        for (j = 0; j < n; j++) {
            scanf("%lf", &mat[i][j]);
            vet[i] += mat[i][j];
        }
    }

    printf("\nVETOR GERADO:\n");
    for (i = 0; i < m; i++) {
        printf("%.1lf\n", vet[i]);
    }
    return 0;
}