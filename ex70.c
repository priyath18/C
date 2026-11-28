#include<stdio.h>
int main(){
    int a[4],b[4],i,j;
    for(i=0;i<4;i++) scanf("%d",&a[i]);
    for(i=0;i<4;i++) scanf("%d",&b[i]);
    for(i=0;i<4;i++)
        for(j=0;j<4;j++)
            if(a[i]==b[j]){
                printf("%d ",a[i]);
                break;
            }
    return 0;
}