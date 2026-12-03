#include<stdio.h>
int main(){
    int *p=NULL;
    if(p==NULL){
        printf("pointer is NULL\n");
    }
    int numbers = 100;
    p = &numbers;
    printf("the number=%d\n",*p);
    return 0;

}