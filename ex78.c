#include<stdio.h>
int main(){
    int n,c=0;
    scanf("%d",&n);
    while(n>0){
        c+=n%2;
        n/=2;
    }
    printf(c%2==0?"Evil":"Odious");
    return 0;
}