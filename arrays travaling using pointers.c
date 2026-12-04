#include<stdio.h>
int main(){
    int numbers[10] ={10,20,30,40,50,60,70,80,90,99};
    int *p = numbers;
    int sum =0;
    int largest  = *p;
    int smallest = *p;
    printf("array elements\n");
    for(int i=0;i<10;i++){
        printf("%d",*(p+i));
    }
    for (int i=0;i<10;i++){
        sum = sum + *(p+i);
        if(*(p+i)>largest){
            largest = *(p + i);
        }
        if (*(p+i)<smallest){
            smallest = *(p + i);
        }
    }
    printf("sum=%d\n",sum);
    printf("largest number=%d\n",largest);
    printf("smallest number=%d\n",smallest);
    return 0;
}