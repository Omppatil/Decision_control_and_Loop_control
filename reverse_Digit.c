#include <stdio.h>
int main(void)
{
  int num;

  printf("Please enter the num: ");
  scanf("%d", &num);

  int reverse = 0;
  int copy = num;

  while(copy > 0) {
    reverse = (reverse * 10) + (copy % 10);
    copy /= 10; 
  }
  printf( "Reverse of %d is %d", num, reverse);
  return 0;
}