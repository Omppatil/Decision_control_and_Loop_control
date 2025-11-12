#include <stdio.h>
int main(void) {
  int num;

  printf("Please enter the num: ");
  scanf("%d", &num);

  for(int i = 2; i < num; i++) {
    if(num % i == 0) {
      printf("%d is not a Prime num.", num);
      return 0;
    }
  }
  printf("%d is Prime num.", num);
  return 0;
}