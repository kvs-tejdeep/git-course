#include<stdio.h>
int add(int a, int b){
    return a+b;
}
int main(){
 int result =   add(10,20);
    int final = result*2;
    printf("%d",final);
    return 0;
}