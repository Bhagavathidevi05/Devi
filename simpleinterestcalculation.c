#include<stdio.h>
int main()
{
    int P,N,R;
    printf("Enter the principle:");
    scanf("%d",&P);
    printf("Enter the number of year:");
    scanf("%d",&N);
    printf("Enter the interest amount:");
    scanf("%d",&R);
    int s=P*N*R/100;
    printf("%d",s);

}