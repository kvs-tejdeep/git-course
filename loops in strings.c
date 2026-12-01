#include<stdio.h>
#include<string.h>
int main(){
    char carName[]="tej";
     int length = strlen(carName);
  int i;
  for (i = 0; i < length; ++i) {
    printf("%c\n", carName[i]);
  }
  return 0;
}


