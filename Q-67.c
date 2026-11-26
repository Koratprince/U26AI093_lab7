#include<stdio.h>
int arraymax(int a[10]);
int main()
{
    int a[10];
    printf("enter the element of array");
    for(int i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }
    arraymax(a);
}
int arraymax(int a[10])
{
    int max=a[0];
    for(int i=0;i<10;i++)
    {
        if(max<a[i])
        max=a[i];
    }
    printf("the max element of array is %d",max);
}
