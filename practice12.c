#include<stdio.h>

// Write a C program that reads 5 numbers from the user into an array, and then
// prints them in the reverse order.

    int main()
{
    int num[5];
    int i,temp,sum=0,remain,sum1=0;

    for ( i = 0; i < 5; i++)
    {
        printf("Enter Number %d= ",i+1);
        scanf("%d",&num[i]);
        sum=(sum*10)+num[i];
    }printf("\n");
    printf("All Number = %d",sum);

    temp=sum;
    while(temp!=0)
    {
        remain=temp%10;
        sum1=(sum1*10)+remain;
        temp=temp/10;

    }
    printf("\nRevers Number = %d",sum1);

    return 0;
}