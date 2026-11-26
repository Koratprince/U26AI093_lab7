#include<stdio.h>
int evenodd(int);

int main()
{
    int n;
    printf("enter the number");
    scanf("%d",&n);
   evenodd(n);
}
int evenodd(int n)
{
    if(n%2==0)
    {
        printf("the number is even");
    }
    else{
        printf("the number is odd");
    }
}