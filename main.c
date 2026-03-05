#include <stdio.h>
#include <stdlib.h>

#include <mymath.h>

int main(int argc, char *argv[]) {
  if (argc != 4) {
    printf("Correct use of calc: ./calc number operator number\n");
    return 1;
  }

  int num1 = atoi(argv[1]);
  int num2 = atoi(argv[3]);
  char operator= argv[2][0];

  switch (operator) {
  case '+':
    printf("%d\n", my_sum(num1, num2));
    break;
  case '^':
    break;
  default:
    printf("Operation '%c' not permitted.\n", operator);
    return 1;
  }

  return 0;
}
