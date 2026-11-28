#include<stdio.h>
int main(){
    int total,present;
    scanf("%d%d",&total,&present);
    if(total>0 && present>=0 && present<=total)
        printf("%.2f%%",(float)present/total*100);
    else
        printf("Invalid Input");
    return 0;
}