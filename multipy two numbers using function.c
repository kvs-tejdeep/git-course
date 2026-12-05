#include<stdio.h>
int multiply(int a,int b);
int main(){
    int result ;
    result = multiply(10,20);
    printf("multiplication=%d\n",result);
    return 0;
}
int multiply (int a,int b){
    int answer = a * b;
    return answer;
}