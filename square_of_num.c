#include <stdio.h>
int main(void) {
  int num;

  while(1) {
    printf("Please enter the num :");
    scanf("%d", &num);
    if(num == -1) break;
    printf("Square of %d is %d\n", num, num * num);
  }
  printf("The end");
  return 0;
}