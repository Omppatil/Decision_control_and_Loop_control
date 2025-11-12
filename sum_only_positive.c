#include <stdio.h>
int main(void) {
  int num;

  int sum = 0;
  do {
    printf("Please enter your num: ");
    scanf("%d", &num);

    if(num < 0) continue;

    sum += num;
  } while(num != 0);

  printf("Sum of all Positive numbers: %d", sum);
  return 0;
}