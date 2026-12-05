#include<stdio.h>
int cube(int numbers);
int main(){
    int result;
result= cube(3);
printf("cube=%d\n",result);
return 0;
}
int cube(int number){
    int answer = number * number* number;
    return answer;
    
}