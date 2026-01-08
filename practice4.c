
#include<stdio.h>
/*Write a C code of a program that asks the user to enter ten numbers and then display the
total and the average of ONLY the odd numbers among those ten numbers.*/

int main()
{
    int num,i,sum=0,count=0;
    float avg;
    printf("Enter the Number = ");
    scanf("%d",&num);

    for(i=1;i<=num;i++)
    {
        if(i%2==1)
        {
            sum=sum+i;
            printf(" %d ",i);
            count++;
        }
    }
    avg=(float)sum/count;
    printf("\nAverage = %.2f",avg);
    printf("\nTotal = %d",sum);

    return 0;
}