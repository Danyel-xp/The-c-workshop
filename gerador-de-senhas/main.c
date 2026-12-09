#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main() {

  char minus[] = "abcdefghijklmnopqrstuvwxyz";
  char maius[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
  char num[] = "0123456789";
  char simbolos[] = "!@#$%^&*()_+-=";

  int tamanho = 8;
  char senha[8];

  const char *conjutos[4] = {minus, maius, num, simbolos};

  // Não deixa com que o loop retorne caracteres diferentes apos cada intereação
  srand(time(NULL));

  for (int i = 0; i < tamanho; i++) {
    int qual_usar = rand() % 4; // Retorna aleatóriamente um número de 0 a 3
    int tamanho_conjunto =
        strlen(conjutos[qual_usar]); // Retorna o tamanho da string
    senha[i] = conjutos[qual_usar][rand() % tamanho_conjunto];
  }

  senha[tamanho] = '\0'; // Serve para dizer que é o fim da string;

  printf("%s\n", senha);

  return 0;

  // Quando estiver com mais tempo voltarie para este cógido e irei melhorá seu
  // ux/ix, resumidademente deixarei melhor com melhores interações loops e tals...
}
