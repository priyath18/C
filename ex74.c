#include<stdio.h>
int main(){
    char s[100];
    int i;
    fgets(s,100,stdin);
    for(i=0;s[i];i++)
        if(s[i]!=' '&&s[i]!='\n')
            printf("%c",s[i]);
    return 0;
}