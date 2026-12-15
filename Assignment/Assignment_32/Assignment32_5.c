/*
    Program: Display small alphabets from a to f using recursion.
    Input: No input.
    Output: a b c d e f
*/

#include<stdio.h>

void Display()
{
    static char ch = 'a';

    if(ch <= 'f')
    {
        printf("%c\t", ch);
        ch++;
        Display();
    }
}

int main()
{
    Display();

    return 0;
}