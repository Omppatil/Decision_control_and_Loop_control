#include <stdio.h>
int main(void) {
  int max;

  printf("Please enter the max num: ");
  scanf("%d", &max);

  for(int i = 1; i <= max; i++) {
    if(i % 2 == 1) continue; //for odd if(i % 2 == 0)
    printf("%d ", i);
  }
  return 0;
}