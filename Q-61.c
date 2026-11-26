#include<stdio.h>
int pallindrom(int);
int main()
{
    int n,i;
    printf("enter the number");
    scanf("%d",&n);
    i=pallindrom(n);
    if(i==1)
    {
        printf("%d is a pallindrom number",n);
    }
    else{
        printf("%d is not a pallindrom number",n);
    }
    
}
int pallindrom(int n)
{
    int reverse=0,remainder,original;
    original=n;
    while(n!=0)
    {
        remainder=n%10;
		reverse=reverse*10+remainder;
		n/=10;
    }
    if(original==reverse)
	{
		return 1;
	}
	else
	{
		return 0;
		
	}
}