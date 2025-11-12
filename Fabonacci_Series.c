#include <stdio.h>
int main(void) {
  int n; 
  printf("Please enter the range for fabonacci series: ");
  scanf("%d", &n);
  int a = 0, b = 1, next;
  int i = 1;
  while(i <= n) {
    printf("%d ", a);
    next = a + b;
    a = b;
    b = next;
    i++;
  }
  return 0;
}
  
