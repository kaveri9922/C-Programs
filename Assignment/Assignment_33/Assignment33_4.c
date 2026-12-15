
/*
    Program: Write a recursive program which
    displays capital alphabets from A to F.

    Input: 6
    Output: A B C D E F
*/

#include<stdio.h>

void Display(int iNo)
{
    static char ch = 'A';

    if(iNo > 0)
    {
        printf("%c\t", ch);
        ch++;
        Display(iNo - 1);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number: ");
    scanf("%d", &iValue);

    Display(iValue);

    return 0;
}
