#include<stdio.h>
int prime(int);
int main()
{
    int num,result;
    printf("enter a number");
    scanf("%d",&num);
    result=prime(num);
    if(result==1){
        printf("%d is a prime num",num);
    }
    else{
        printf("d is  not a prime num",num);
    }
}
int prime(int num)
{
    if(num<2){
        return 0;

    }
  for(int i = 2; i < num/2; i++)
    {
        if(num% i == 0)
        {
            return 0;
        }
    }

    return 1;

}