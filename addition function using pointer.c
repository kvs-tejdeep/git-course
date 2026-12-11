#include <stdio.h>
int addition(int a, int b);
int main(void) {
  int (*ptr)(int, int);
    ptr = addition;
    int result = ptr(10, 20);
    printf("Sum = %d\n", result);
    return 0;
}
int addition(int a, int b) {
    return a + b;
}