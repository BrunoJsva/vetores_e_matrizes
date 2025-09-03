#include <stdio.h>

int main(){

    int index;
    char * nomeAlunos [3][3]= {

        {"Siclano Silva", "Português:3,0", "Matemática:9,0"},
        {"Beltrano Lima", "Português:9,0", "Matemática:8,0"},
        {"Siclatrano Costa", "Português:10,0", "Matemática:9,0"}
    };

    printf("Digite o numero do aluno para ver as notas... \n");
    printf("0 - para Siclano Silva.\n");
    printf("1 - para beltrano Lima.\n");
    printf("2 - para Siclatrano Costa.\n");
    scanf("%d", &index);

    printf("As notas do aluno %s são: %s, %s\n", nomeAlunos[index][0], nomeAlunos[index][1], nomeAlunos[index][2]);

    return 0;
    
}