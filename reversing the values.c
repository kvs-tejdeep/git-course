#include<stdio.h>
int main(){
    int Numbers[5]={10,20,30,40,50};
    int *start=Numbers;
    int *end=&Numbers[4];
    int temp;
    printf("original aray\n");
    for(int i = 0;  i < 5; i++){
        printf("%d",*(Numbers+i));
    }
    while(start<end){
        temp = *start;
        *start=*end;
*end=temp;
start++;
end--;
    }
    printf("reversed array\n ");
    for(int i =0;i<5;i++){
        printf("%d",*(Numbers+i));
    }
    return 0;
}