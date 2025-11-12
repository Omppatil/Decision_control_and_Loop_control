#include <stdio.h>
int main(void) {
  int rows;
  printf("Please enter the no of rows: ");
  scanf("%d", &rows);

  printf("Here is the right half Pyramid\n");
  for(int i = 1; i <= rows; i++) {
    for(int j = 0; j < i; j++) {
      printf("* ");
    }
    printf("\n");
  }
  printf("\n\nHere is the inverted right half Pyramid\n");
  for(int i = 1; i <= rows; i++) {
    for(int j = 0; j < rows - i + 1; j++) {
      printf("* ");
    }
    printf("\n");
  }
  printf("\n\nHere is the left half Pyramid\n");
  for (int i = 1; i <= rows; i++) {
    for (int k = 1; k <= rows - i; k++) {
        printf("  ");  // space
    }
    for (int j = 1; j <= i; j++) {
        printf("* ");
    }
    printf("\n");
  }
  return 0;
}