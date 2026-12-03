#include<stdio.h>
int main(){
    int a,b;
    printf("enter the a,b values");
    scanf("%d %d",&a,&b);
    int *p1 =&a;
int *p2 =&b;
printf("before swaping:\n");
printf("the value of a=%d\n",*p1);
printf("the value of b=%d\n",*p2);

int temp;
 temp = *p1;
    *p1 = *p2;
    *p2 = temp;
printf("after swaping:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);

    return 0;



}