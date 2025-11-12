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
  if(reverse == num) {
    printf("%d is palindrme.", num);
  }
  else {
    printf("%d is not palindrme.", num);
  }
  return 0;
}