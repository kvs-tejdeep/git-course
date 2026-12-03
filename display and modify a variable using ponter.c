#include<stdio.h>
int main(){
    int number = 100;
    int *ptr=&number;
    printf("original value =%d\n",*ptr);
    *ptr = 500;
    printf("updated value=%d\n",*ptr);
    printf("the address stored in the pointer=%p\n",(void*)ptr);
    return 0;
}