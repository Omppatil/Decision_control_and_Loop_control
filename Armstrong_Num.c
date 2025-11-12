#include <stdio.h>
int main(void)
{
  int num;

  printf("Please enter the num: ");
  scanf("%d", &num);

  int sum = 0;
  int copy = num;
  while(copy > 0)
  {
    int digit = copy % 10;
    sum += digit * digit * digit;
    copy /= 10;
  }

  if(num == sum)
  {
    printf("%d is a Armstrong Num.", num);
  }
  else 
  {
    printf("%d is not a Armstrong Num.", num);
  }

  return 0;
}