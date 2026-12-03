#include<stdio.h>
int main(){
    int age = 20;
    float salary = 2500.00;
    char grade = 'D';
    double price =12090;
    int *p1=&age;
    float *p2=&salary;
    char *p3=&grade;
    double *p4=&price;
    printf("the age =%d\n",*p1);
    printf("the salary=%f\n",*p2);
    printf("the grade = %c\n",*p3);
    printf("the price=%f\n",*p4);
    return 0;
}