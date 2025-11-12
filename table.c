#include <stdio.h>
int main(void)
{
  int num;
  printf("Please enter the num: ");
  scanf("%d", &num);

  printf("Multiplication table of %d:\n", num);
  int i = 1; 
  while(i <= 10)
  {
    printf("%d X %d = %d\n", num, i, num * i);
    i++;
  }  
  return 0;
}