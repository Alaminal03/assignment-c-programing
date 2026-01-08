#include<stdio.h>

// Write a C program that reads an input from the user and find out whether that value exists in a given array or not.

    int
    main()
{
    int arr[5]={3,4,5,7,0};
    int num,i,count=0;
    printf("Enter Given Number = ");
    scanf("%d",&num);

    for(i=0;i<5;i++)
    {
        if(num==arr[i])
        {
            count++;
        }
        
    }
    if(count==1)
    printf("Its given");
    else 
    printf("Not given");

    return 0;
}