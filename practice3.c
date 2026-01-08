#include<stdio.h>
/*Write a C code that will calculate the value of y if the expression of y is as follows (n is
the input) */

int main()
{
    int n,x=0,y=0,sum,sum1,sum2;
    printf("Enter Number = ");
    scanf("%d",&n);

    for(int i=1;i<=n;i++)
    {
        if(i%2==1)
        {
            x=x+(i*i);
        }
        if(i%2==0)
        {
            y=y+(i*i);  
        }
    }
    sum =x-y;
    printf("%d", sum);

    return 0;
}