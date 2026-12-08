#include <stdio.h>
#include <stdlib.h>

int main() {

  char traco[] = "==================================================\n";

  int number_1, number_2, resultado;

  printf("Calculadora V1.0\n\n");
  printf("%s", traco);
  while (1) {
    printf("|                   MENU                         |\n");
    printf("%s", traco);

    printf("Operações disponiveis:\n");
    printf("1. Soma\n");
    printf("2. Subtração\n");
    printf("3. Multiplicação\n");
    printf("4. Divisão\n");
    printf("5. Modulo\n");
    printf("6. Sair\n");

    int escolha;

    printf("Escolha uma das opções: ");
    scanf("%d", &escolha);

    switch (escolha) {
    case 1:
      printf("Primeiro número: ");
      scanf("%d", &number_1);

      printf("Segundo número: ");
      scanf("%d", &number_2);

      resultado = number_1 + number_2;

      printf("%s", traco);
      printf("Soma realizada com sucesso!\n");
      printf("%s", traco);

      printf("\n   %d + %d = %d\n", number_1, number_2, resultado);
      printf("\n%s", traco);

      break;

    case 2:
      printf("Primeiro número: ");
      scanf("%d", &number_1);

      printf("Segundo número: ");
      scanf("%d", &number_2);

      resultado = number_1 - number_2;

      printf("%s", traco);
      printf("Subtração realizada com sucesso!\n");
      printf("%s", traco);

      printf("\n   %d - %d = %d\n", number_1, number_2, resultado);
      printf("\n%s", traco);

      break;

    case 3:
      printf("Primeiro número: ");
      scanf("%d", &number_1);

      printf("Segundo número: ");
      scanf("%d", &number_2);

      resultado = number_1 * number_2;

      printf("%s", traco);
      printf("Multiplicação realizada com sucesso!\n");
      printf("%s", traco);

      printf("\n   %d x %d = %d\n", number_1, number_2, resultado);
      printf("\n%s", traco);

      break;

    case 4:
      printf("Primeiro número: ");
      scanf("%d", &number_1);

      printf("Segundo número: ");
      scanf("%d", &number_2);

      if (number_2 == 0) {
        printf("%s", traco);
        printf("\nNão é possivel dividir por 0, tente novamente!\n");
        printf("\n%s", traco);
      } else {

        resultado = number_1 / number_2;

        printf("%s", traco);
        printf("Divisão realizada com sucesso!\n");
        printf("%s", traco);

        printf("\n   %d / %d = %d\n", number_1, number_2, resultado);
        printf("\n%s", traco);
      };

      break;

    case 5:
      printf(" Primeiro número: ");
      scanf("%d", &number_1);

      printf("Segundo número: ");
      scanf("%d", &number_2);

      resultado = number_1 % number_2;

      printf("%s", traco);
      printf("Operação realizada com sucesso!\n");
      printf("%s", traco);
      printf("\n   %d %% %d = %d\n", number_1, number_2, resultado);

      printf("\n%s", traco);

      break;

    case 6:

      printf("\n%s", traco);
      printf("\nFinalizando o programa...\n");
      printf("Até mais...\n");
      exit(0);

    default:
      break;
    }
  }

  return 0;
}
