#include<stdio.h>
int addition (int a,int b);
int main(void) {
    int result1,result2;
    result1 = addition(10,20);
    result2=addition(30,40);
      printf("First sum = %d\n", result1);
    printf("Second sum = %d\n", result2);
return 0;
}
int addition(int a,int b){
    int sum=a+b;
    return sum;
}