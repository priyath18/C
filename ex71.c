#include<stdio.h>
int main(){
    int a[6],i;
    for(i=0;i<6;i++) scanf("%d",&a[i]);
    for(i=0;i<6;i++)
        if(a[i]>0) printf("%d ",a[i]);
    printf("\n");
    for(i=0;i<6;i++)
        if(a[i]<0) printf("%d ",a[i]);
    return 0;
}