#include<stdio.h>
int main(){
    int a[3],b[3],i;
    for(i=0;i<3;i++) scanf("%d",&a[i]);
    for(i=0;i<3;i++) scanf("%d",&b[i]);
    for(i=0;i<3;i++) printf("%d ",a[i]);
    for(i=0;i<3;i++) printf("%d ",b[i]);
    return 0;
}