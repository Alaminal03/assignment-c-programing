#include<stdio.h>
/*Write a C program that takes a number as input from the user and prints the divisors of
that number as well as how many divisors the number has.*/

int main ()
{
    int num,count=0;
    printf("Enter Number = ");
    scanf("%d",&num);

    for(int i=1;i<=num/2;i++)
    {
        if(num%i==0)
        {
            printf("%d \n",i);
            count++;
        }
    }
    printf("Total Divisor = %d",count);

    return 0;
}