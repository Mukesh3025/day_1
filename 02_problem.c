// #include<stdio.h>

// int main(){
//     int a;
//     printf("Enter a number :");
//     scanf("%d",&a);
//     printf("the number %d gives remainder a%97",a);
//     return 0;
// }


#include<stdio.h>
int main(){
    int a;
    printf("Enter the number :");
    scanf("%d",&a);
    printf("the number %d gives remainder %d",a,a%97);
    return 0;
}