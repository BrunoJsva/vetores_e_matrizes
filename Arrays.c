#include <stdio.h>

int main(){

    float notas [3] = {85.5, 90.0, 78.3};

    printf("Nota do Aluno 1 é: %.1f \n", notas[0]);
    printf("Nota do Aluno 2 é: %.1f \n", notas[1]);
    printf("Nota do Aluno 3 é: %.1f \n", notas[2]);

    printf("\n");
    char letras[3] = {'A', 'B', 'C'};

    printf("O letra do Aluno 1 é: %c \n", letras[0]);
    printf("O letra do Aluno 2 é: %c \n", letras[1]);
    printf("O letra do Aluno 3 é: %c \n", letras[2]);

    printf("\n");
    char *nomes[] = {"Lorena", "Marli", "Bruno"};

    printf("O nome do Aluno 1 é: %s \n", nomes[0]);
    printf("O nome do Aluno 2 é: %s \n", nomes[1]);
    printf("O nome do Aluno 3 é: %s \n", nomes[2]);

    printf("\n");
    for(int i =0; i < 3; i++){
        printf("%s \n", nomes[i]);
    }

    return 0;
    
}