#include<stdio.h>
int main(){
    float price,discount;
    scanf("%f",&price);
    discount=price*10/100;
    printf("Final Price = %.2f",price-discount);
    return 0;
}