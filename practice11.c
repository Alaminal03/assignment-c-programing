#include<stdio.h>

// 13. Write a C program that reads 5 numbers from the user into an array. After
// reading each number, print all the numbers that have been entered so far in the array.

int main()
{   
    int num[5];
    int i,j;

    for(i=0;i<5;i++)
    {   printf("Enter the number %d = ",i+1);
        scanf("%d",&num[i]);

    printf("Print the number = ");
    for(j=0;j<=i;j++)
    {
    printf("%d ",num[j]);
    }
    printf("\n");
}

    return 0;
}