#include<stdio.h>

/*Write a C program that asks the user for one number and tells if it is a prime number or
not.*/

int main()
{
    int num,i,count=0;

    printf("Enter Number = ");
    scanf("%d",&num);

    if(num==2)
    {
        printf("The Number is Prime");
    }
    else
    {
    for(i=2;i<num/2;i++)
    {
        if(num%i==!0)
        {
           count++;
        }
    }
   
    if(count==!0)
    {
        printf("The Number is Prime");
    }
    else
        printf("The Number is not Prime");
   }

    return 0;
}