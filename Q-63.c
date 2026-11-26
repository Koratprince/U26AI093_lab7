#include<stdio.h>
int exchange(int,int);
int main()
{
    int a,b;
    printf("enter a&b");
    scanf("%d %d",&a,&b);
    exchange(a,b);
}
int exchange(int a,int b)
{
    int tamp;
    tamp=a;
    a=b;
    b=tamp;
    printf("after swapping\n");
    printf("a=%d,b=%d",a,b);
}