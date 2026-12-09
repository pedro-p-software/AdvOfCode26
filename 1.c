#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main(void){

  int val;
  int i = 1;
  int max1 = 0;
  int max2 = 0;
  int max3 = 0;
  bool copy = true; 
  int *times, *nums;

 while(scanf("%d", &val) == 1){   
    free(nums);
    nums = realloc(nums,  i * sizeof(int));
    nums[i] = val;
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

  free(nums);

  printf("%d -- ", max1);
  printf("%d -- ", max2);
  printf("%d -- ", max3);
}
