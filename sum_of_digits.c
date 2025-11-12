#include <stdio.h>
int main(void)
{
  int num;

  printf("Please enter the num: ");
  scanf("%d", &num);

  int sum = 0;
  while(num > 0)
  {
    sum += num % 10;
    num /= 10;
  }
  printf("Sum of digits: %d", sum);

  return 0;
}