#include<stdio.h>

int main(){ 
    int a;
    printf("enter a number :");
    scanf("%d",&a);
    if (a%3==0 && a%2==0){
      printf("it is divisible by 6");
}
    else {
        printf("not divisible by 6");
}
    return 0;
}