#include <stdio.h>
int main(void) {
  int num1, num2;
  
  printf("Please enter the num1: ");
  scanf("%d", &num1);

  printf("Now enter the num2: ");
  scanf("%d", &num2);

  int min = num1 > num2 ? num1 : num2;
  int max = num1 * num2;

  for( int i = min; i <= max; i++) {
    if(i % num1 == 0 && i % num2 == 0) {
      printf("The LCM of %d and %d is %d.", num1, num2, i);
      break;
    }
  }
  return 0;
}