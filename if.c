#include<stdio.h>

int main(){ 
    int age;
    printf("Enter your age as per your GOV. approved identity :");
    scanf("%d",&age);
    if(age>=19 && age<=100){
      printf("You are eligible for driving license");
    }
    else if(age>100){
      printf("Not eligible or invalid age");
    }
    else if(age<=18 && age>0){
      printf("You aren't eligible for driving license");
    }
    else if (age<=0){
      printf("Age can't be non-positive");
    }
    return 0;
}