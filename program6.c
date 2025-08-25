#include<stdio.h>
int main()
{
    printf("enter how many even number you want");
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
        if(i%2==0)
        {
        printf("the even number are:%d\n",i);
        }
}
