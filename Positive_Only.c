#include <stdio.h>
int main(void) {
  int num;
  do {
    printf("Enter the positive number: ");
    scanf("%d", &num);
  } while(num <= 0);

  printf("You have successfully entered positive num.");
  return 0;
}