#include <stdio.h>
#include <stdlib.h>

int main(void){

  int val;
  int i = 1;
  int max1 = 0;
  int max2 = 0;
  int max3 = 0;


 while(scanf("%d", &val) == 1){   
   i++;
  }

  int times[i];
  int *nums = calloc(i, sizeof(int));

  for(int j = 0; j < i; j++){
    times[j] = 1;
  }
  
  

  for(int j = 0; j < i; j++){
    if(nums[j] < i){
      times[nums[j]]++;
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
