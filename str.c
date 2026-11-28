#include <stdio.h>
int main()
{
    char ch[20];
    printf("Enter your name:");
    scanf("%19s",ch);
    printf("Your name is: %s",ch);
    return 0;
}