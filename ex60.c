#include<stdio.h>
int main(){
    int n,i;
    long long p=1;
    scanf("%d",&n);
    for(i=1;i<=n;i++) p*=i;
    printf("%lld",p);
    return 0;
}