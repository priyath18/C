#include<stdio.h>
#include<string.h>
int main(){
    char s[50];
    int i,n,f=1;
    scanf("%49s",s);
    n=strlen(s);
    for(i=0;i<n/2;i++)
        if(s[i]!=s[n-1-i]) f=0;
    printf(f?"Palindrome":"Not Palindrome");
    return 0;
}