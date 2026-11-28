#include<stdio.h>
int main(){
    int n;
    char *days[]={"Monday","Tuesday","Wednesday",
    "Thursday","Friday","Saturday","Sunday"};
    scanf("%d",&n);
    if(n>=1 && n<=7)
        printf("%s",days[n-1]);
    else
        printf("Invalid day");
    return 0;
}