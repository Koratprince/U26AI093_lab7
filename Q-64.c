#include<stdio.h>
int fibo(int);
int main()
{
    int num;
    printf("enter num of terms in fibonacci  series");
    scanf("%d",&num);
    fibo(num);

}
int fibo(int num)
{
    int t1=0,t2=1,next;
    for( int i=1;i<=num;i++)
	{
		printf("%d\t",t1);
		next =t1+t2;
		t1=t2;
		t2=next;
	}
}
