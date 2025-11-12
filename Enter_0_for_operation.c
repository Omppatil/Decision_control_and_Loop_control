#include <stdio.h>
int main(void) {
  int num;
  int sum = 0;
  do {
    printf("Enter your number: ");
    scanf("%d", &num);
    sum += num;
  } while(num != 0);

  printf("Sum of entered numbers: %d", sum);
  return 0;
}