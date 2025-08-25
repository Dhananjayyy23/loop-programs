#include<stdio.h>
int main()
{
    printf("enter how many odd number you want");
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
        if(i%2==1)
        {
        printf("the odd numbers are:%d\n",i);
        }
}
