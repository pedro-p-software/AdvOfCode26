#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main(void){

  int val;
  int i = 0;
  int max1 = 0;
  int max2 = 0;
  int max3 = 0;
  bool copy = true;

  struct intArray{
    size_t size;
    int* items;

  };

  int *times;
  int *nums = malloc(1 * sizeof(int));
  if (!times) return 1;
  if (!nums) return 1;

  struct intArray n = (struct intArray) {
    .size = n.size, .items = nums
  };

  while(scanf("%d", &val) == 1){

    if(i == n.size ){
      //dobra o tamanho
      int newSize = n.size *2;

      // realoca os dados para um pointer temporario
      int* temp = realloc(n.items, newSize * sizeof(int));

      // caso a alocação falhe, encerra
      if (!temp){
        free(n.items);
        printf("Failure to allocate new pointer");
        return 1;
      } 
      
      //caso nao falhe, aponta os novos declara os novos itens e tamanhos
      //como apontamento de nums
      n.items = temp;
      n.size = newSize;
      
    }
    n.items[i] = val;

    i++;
  }

  times = calloc(i, sizeof(int));

  for(int j = 0; j< i; j++){

      for (int k = j; copy == true; k++){
        if (scanf("%d", nums[k+1]) == 1){
          if(nums[k] == nums[k+1]){
          times[k - (k-j)]++;
      }
      // comparar cada digito com o seguinte, se for igual, +1 pra aquele indice no times.
      // dps, retornar o maior indice no nums pra fazer a multiplicação.
    }
   
  }


  for(int j = 0; j< i; j++){
    int current = times[j];

    if(current > max1){

      max1 = current;

    }
  }

  for(int j = 0; j< i; j++){
    int current = times[j];

    if(current > max2 && current != max1){

      max2 = current;

    }
  }
  
  for(int j = 0; j< i; j++){
    int current = times[j];
    
    if(current > max3 && current != max1 && current != max2){

      max3 = current;

    }
  }

  printf("Array size: %zu", n.size);
  printf("%d -- ", max1);
  printf("%d -- ", max2);
  printf("%d -- ", max3);
  free(nums);
  }}
