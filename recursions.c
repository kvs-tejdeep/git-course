#include <stdio.h>
void display(int n);
int main(void) {
    display(1);
    return 0;
}
void display(int n) {
    if (n > 5) {
       return;
    }
printf("%d\n", n);
 display(n + 1);
}