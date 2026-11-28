#include<stdio.h>
int main(){
    int y;
    scanf("%d",&y);
    printf(y%100==0?"Century Year":"Not Century Year");
    return 0;
}