#include<stdio.h>

// Write a C program that finds out the maximum and minimum number from a given array.Find out the index number as well.

    int
    main()
{
    int number[100];
    int max,min,i,num;

    printf("\nEnter Number of element = ");
    scanf("%d",&num);

    printf("\nEnter %d element = ",num);
    for(i=0;i<num;i++)
    {
        scanf("%d",&number[i]);
    }

    max=min=number[0];

    for(i=1;i<num;i++)
    {
        if(number[i]>max)
        {
        max=number[i];
        }    
        if(number[i]<min)
        {
        min=number[i];
        }
    }

    printf("\nMaximum Number = %d",max);
    printf("\nMinimum Number = %d",min);



    return 0;
}