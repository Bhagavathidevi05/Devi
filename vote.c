#include<stdio.h>
int main()
{
    int age;
    char citizen[20];
    printf("Enter the age:");
    scanf("%d",&age);
    printf("Enter the citizen:");
    scanf("%s",&citizen);
    if(age>=18 && (citizen=="india")==0)
    printf("Eligible for voting");
    else
    printf("Not Eligible for voting");

    

}