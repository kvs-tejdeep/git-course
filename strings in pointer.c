#include<stdio.h>
int main(){
    char str=100;
    printf("enter the string \n");
    scanf("%99s",str);
    char *p= str;
    int count = 0;
     while (*p != '\0') {
        count++;
        p++;
    }
    printf("String length = %d\n", count);
    return 0;
}