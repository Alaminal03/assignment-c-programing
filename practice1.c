#include<stdio.h>

/* Write a C code of a program that adds all numbers that are multiples of both 7 and 9 up
to 600(including 600)*/

    int main()
{
    for(int i=63;i<=600;i+=63)
    {
        printf("%d ",i);
    }
    
    return 0;
}