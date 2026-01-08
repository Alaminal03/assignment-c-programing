#include<stdio.h>
/* Write a C code of a program that displays all the odd numbers between 10 and 50
(inclusive)*/

int main()
{
    for(int i=10;i<=50;i++)

    {
        if(i%2==1)
        {
            printf("%d ",i);
        }
    }

    return 0;
}