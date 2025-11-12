#include <stdio.h>
int main(void)
{
  int num, fact = 1;

  printf("Please enter the num: ");
  scanf("%d", &num);
  
  int i = 1; 
  while(i <= num)
  {
    fact *= i;
     i++;
  }

  printf("Factorial of %d is %d", num, fact);
  return 0;
}