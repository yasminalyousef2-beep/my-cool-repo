#include <stdio.h>

int main() {
  int n;
  printf("Enter number to convert to base 2:");
  if (scanf("%d", &n) != 1) return 0;

  if (n < 0 || n > 15) {
    printf("Sorry, I only handle numbers less than 16");
    return 0;
  }

  int firstBit = n / 8;
  n = n % 8;
  int secondBit = n / 4;
  n = n % 4;
  int thirdBit = n / 2;
  n = n % 2;
  int fourthBit = n;
  printf("The four digits of that number are as follows:\n");
  printf("Most significant digit: %d\n", firstBit);
  printf("Second digit: %d\n", secondBit);
  printf("Third digit: %d\n", thirdBit);
  printf("Least significant digit: %d\n", fourthBit);
  return 0;
}