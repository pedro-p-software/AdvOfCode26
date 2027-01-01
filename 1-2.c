#include <stdio.h>
#include <stdlib.h>

int main() {

  int val = 0;
  int iPtrSize = 1;
  int *iPtr = malloc(iPtrSize * sizeof(int));
  int iterator = 0;

  typedef struct {
    int value;
    int times;
  } Repeats;

  while (scanf("%d", &val) == 1) {
    if (iPtrSize == iterator) {
      iPtrSize += 1;

      int *temp = realloc(iPtr, iPtrSize * sizeof(int));

      if (!temp) {
        printf("Couldnt allocate pointer\n");
        return 1;
      }

      iPtr = realloc(temp, iPtrSize * sizeof(int));
    }

    iPtr[iterator] = val;
    iterator++;
  }

  Repeats repeats[iPtrSize];

  // preenche os valores do struct com os da lista
  for (int i = 0; i < iPtrSize; i++) {
    repeats[i].value = iPtr[i];
  }

  // preenche as vezes que os numeros aparecem com 0
  for (int i = 0; i < iPtrSize; i++) {
    repeats[i].times = 0;
  }

  // compara ambos e aumenta as vezes que aparecem de acordo
  for (int i = 0; i < iPtrSize; i++) {
    for (int j = 0; j < iPtrSize; j++) {

      if (repeats[i].value == iPtr[j]) {
        repeats[i].times++;
      }
    }
  }

  int min1 = 0, min2 = 0, min3 = 0; // vezes que repetem
  int num1 = 1, num2 = 1, num3 = 1; // numeros

  for (int i = 0; i < iPtrSize; i++) {
    int value = repeats[i].value;
    int times = repeats[i].times;

    // pula numeros que ja tao no top 3
    if ((min1 < 0 && value == num1) || (min2 < 0 && value == num2) ||
        (min3 < 0 && value == num3)) {
      continue;
    }

    if (times < min1) {
      min3 = min2;
      num3 = num2;
      min2 = min1;
      num2 = num1;
      min1 = times;
      num1 = value;

    } else if (times < min2) {
      min3 = min2;
      num3 = num2;
      min2 = times;
      num2 = value;

    } else if (times < min3) {
      min3 = times;
      num3 = value;
    }
  }

  printf("Produto dos 3 que menos se repetem: %d\n", num1 * num2 * num3);
  free(iPtr);
  return 0;
}
