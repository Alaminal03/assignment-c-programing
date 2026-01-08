#include<stdio.h>

/*Write a C program that prints a rectangle of size M (height/line numbers) and N
(length/column numbers) using incrementing numbers where M and N will be given as
input.
Sample Input 1: 4 6
Sample Output 1:
123456
123456
123456
123456*/

int main()
{
    int row,col,i,l; // row=height and col=length
    printf("Enter your height and length = ");
    scanf("%d%d",&row,&col);

    for(i=1;i<=row;i++)
    {
        for(l=1;l<=col;l++)
        {
            printf("%d",l);
        }
        printf("\n");
    }
    return 0;
}