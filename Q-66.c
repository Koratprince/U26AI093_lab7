#include<stdio.h>
int fact(int a);
int main()
{
    int n,r;
    float ncr;
    printf("enter the value of n:");
    scanf("%d",&n);
    printf("enter the value of r:");
    scanf("%d",&r);
    ncr=(float)fact(n)/(fact(r)*fact(n-r));
    printf("NCR is%.2f",ncr);
}
int fact(int a)
{
    int factorial=1;
    for(int i=1;i<=a;i++)
    factorial*=i;
    return factorial;
}