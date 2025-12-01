#include <stdio.h>

int main() {
    // Array de strings — nomes
    char alunos[3][20] = {"Ana", "Carlos", "Mariana"};

    int notas[3] = {8, 7, 10};

    printf("Lista de chamada:\n");

    for (int i = 0; i < 3; i++) {
        printf("%s - Nota: %d\n", alunos[i], notas[i]);
    }

    return 0;
}
