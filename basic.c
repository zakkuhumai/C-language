// basic structure
#include<stdio.h>  //header file
int main()         //execution begins
{
    char name[20];         //variable decleration
    int age;           //variable decleration
    printf("enter name: ");
    scanf("%s",&name);
    printf("enter age: ");
    scanf("%d",&age);
    printf(" name=%s \n age=%d",name,age);

    return 0;
}