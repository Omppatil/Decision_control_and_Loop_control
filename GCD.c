#include <stdio.h>
int main(void) {
  int num1, num2;
  
  printf("Please enter the num1: ");
  scanf("%d", &num1);

  printf("Now enter the num2: ");
  scanf("%d", &num2);

  int min = num1 > num2 ? num1 : num2;

  for( int i = min; i >= 1; i--) {
    if(num1 % i == 0 && num2 % i == 0) {
      printf("The GCD of %d and %d is %d.", num1, num2, i);
      break;
    }
  }
  return 0;
}