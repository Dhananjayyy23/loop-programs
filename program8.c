#include<stdio.h>
int main()
{
    float c=0;
    printf("enter how number's sum you want");
    float n;
    scanf("%f",&n);
    for(int i=1;i<=n;i++)
    {
        if(i%2==1)
    {
        c= c+i;
        printf("the sum of Odd number:%f\n",c);}
}
}
