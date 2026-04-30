#include <stdio.h>
#include <stdlib.h>

int main () {
   int idade_aluno;
   float renda_familiar;

   printf("Informe sua idade: ");
   scanf("%i", &idade_aluno);
   printf("Agora, informe sua renda familiar: ");
   scanf("%f", &renda_familiar);

   if ( idade_aluno >= 18 && idade_aluno < 25 || renda_familiar < 3000) {
        printf("Credito Aprovado!");
   }
    return 0;

}
