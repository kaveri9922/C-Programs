/*
    Program: Display 5 stars using recursion.
    Input: No input.
    Output: * * * * *
*/

#include<stdio.h>

void Display()
{
    static int i = 1;

    if(i <= 5)
    {
        printf("*\t");
        i++;
        Display();
    }
}

int main()
{
    Display();

    return 0;
}