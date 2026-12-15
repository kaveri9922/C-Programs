
/*
    Write a recursive program which accepts
    string from user and count number
    of small characters.

    Input: HElloWOrlD
    Output: 5
*/

#include<stdio.h>

int Small(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if(*str >= 'a' && *str <= 'z')
    {
        return (1 + Small(str + 1));
    }
    else
    {
        return Small(str + 1);
    }
}

int main()
{
    int iRet = 0;
    char arr[50];

    printf("Enter string: ");
    scanf("%49s", arr);

    iRet = Small(arr);

    printf("%d", iRet);

    return 0;
}
