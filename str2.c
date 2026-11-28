#include <stdio.h>
int main()
{
    char name[50];
    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    puts("Your name is:");
    puts(name);
    return 0;
}