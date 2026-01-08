#include<stdio.h>

/*Write a C program that prints a right-angled triangle of height N using incrementing
numbers where N will be given as input.
Sample Input 1: 4
Sample Output 1:
1
12
123
1234*/

int main()
{
    int num,row,col;
    printf("Enter Number = ");
    scanf("%d",&num);

    for(row=1;row<=num;row++)
    {
       for(col=1;col<=row;col++)
       {
        printf("%d",col);
       }
       printf("\n");
    }

    return 0;
}