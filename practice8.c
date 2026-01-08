#include<stdio.h>

/*Write a C program that asks the user for a quantity, then takes that many numbers as input
and prints the maximum, minimum and average of those numbers.*/

int main()
{
    int n,num,max,min,sum=0;
    float avg;

    printf("Enter the Quantity = ");
    scanf("%d",&n);
    scanf("%d",&num);

    max=num;
    min=num;

    for(int i=2;i<=n;i++)
    {
        scanf("%d",&num);
        if(num>max)
        {
            max=num;
        }
        if(num<min)
        {
            min=num;
        }
        sum=sum+num;
    }
    printf("Max Number = %d \n",max);
    printf("Minimum Number = %d \n",min);
    avg=(float)sum/n;
    printf("Average Number = %.2f \n",avg);


    return 0;
}