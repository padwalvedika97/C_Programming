#include<stdio.h>

int Small(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if(*str >= 'a' && *str <= 'z')
    {
        return 1 + Small(str+1);
    }

    return Small(str+1);
}

int main()
{
    int iRet = 0;
    char arr[100];

    printf("Enter string: ");
    scanf("%99s",arr);

    iRet = Small(arr);

    printf("%d",iRet);

    return 0;
}