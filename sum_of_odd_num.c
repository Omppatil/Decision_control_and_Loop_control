#include <stdio.h>
int main(void)
{
  int num, sum = 0;

  printf("Please enter the num: ");
  scanf("%d", &num);

 
  for(int i = 1; i <= num; i += 2)
  {
    sum += i;
  
  }
  printf("Sum of num from 1 to %d: %d", num, sum);
  return 0;
}