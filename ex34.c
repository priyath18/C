#include<stdio.h>
struct student{
    char name[20];
    int marks;
};
int main(){
    struct student s;
    scanf("%19s%d",s.name,&s.marks);
    printf("Name: %s\n",s.name);
    printf("Grade: %c",s.marks>=90?'A':
           s.marks>=75?'B':
           s.marks>=50?'C':'F');
    return 0;
}