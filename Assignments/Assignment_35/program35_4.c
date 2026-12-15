#include<stdio.h>

int Min(int iNo)
{
    int iDigit = 0;
    int iRet = 0;

    if(iNo < 10)
    {
        return iNo;
    }

    iDigit = iNo % 10;
    iRet = Min(iNo / 10);

    if(iDigit < iRet)
    {
        return iDigit;
    }
    else
    {
        return iRet;
    }
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    iRet = Min(iValue);

    printf("%d",iRet);

    return 0;
}