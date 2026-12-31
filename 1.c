#include <stdio.h>
#include <stdlib.h>
#include <wchar.h>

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
      iPtrSize *= 2;

      int *temp = realloc(iPtr, iPtrSize * sizeof(int));

      if (!temp) {
        printf("Couldnt allocate pointer\n");
        return 1;
      }

      iPtr = realloc(temp, iPtrSize * sizeof(int));
      free(temp);
    }

    iPtr[iterator] = val;
    iterator++;
  }

  Repeats repeats[iPtrSize];
  int diffNumsFound = 0;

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

  int max1 = 0, max2 = 0, max3 = 0; // vezes que repetem
  int num1 = 0, num2 = 0, num3 = 0; // numeros

  for (int i = 0; i < iPtrSize; i++) {
    int value = repeats[i].value;
    int times = repeats[i].times;

    // pula numeros que ja tao no top 3
    if ((max1 > 0 && value == num1) || (max2 > 0 && value == num2) ||
        (max3 > 0 && value == num3)) {
      continue;
    }

    if (times > max1) {
      max3 = max2;
      num3 = num2;
      max2 = max1;
      num2 = num1;
      max1 = times;
      num1 = value;

    } else if (times > max2) {
      max3 = max2;
      num3 = num2;
      max2 = times;
      num2 = value;

    } else if (times > max3) {
      max3 = times;
      num3 = value;
    }
  }

  printf("Produto dos 3 que mais se repetem: %d", num1 * num2 * num3);
  // printa o array todo
  for (int i = 0; i < iPtrSize; i++) {
    printf("[%d] ", iPtr[i]);
  }
  free(iPtr);
  return 0;
}
