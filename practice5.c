#include<stdio.h>

/*Write a C program which takes a number and prints the digits from the unit place, then
the tenth, then hundredth, etc. (Right to Left)*/

int main ()
{
    int num,swp;
    printf("Enter Number = ");
    scanf("%d",&num);

    printf("Swap the Number Right to left = ");

    while(num>0)
    {   swp=num%10;
        num=num/10;
        printf("%d", swp);
    }
    return 0; 
}