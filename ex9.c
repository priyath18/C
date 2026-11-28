#include<stdio.h>
int main(){
    float w,h;
    scanf("%f%f",&w,&h);
    printf("BMI = %.2f",w/(h*h));
    return 0;
}