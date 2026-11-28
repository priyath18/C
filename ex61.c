#include<stdio.h>
int main(){
    int n,t,s=0;
    scanf("%d",&n);
    t=n;
    while(t){
        s+=t%10;
        t/=10;
    }
    printf(n>0 && n%s==0?"Harshad":"Not Harshad");
    return 0;
}