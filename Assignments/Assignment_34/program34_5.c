#include<stdio.h>

int Mult(int iNo)
{
    if(iNo < 10)
    {
        return iNo;
    }

    return (iNo % 10) * Mult(iNo / 10);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    iRet = Mult(iValue);

    printf("%d",iRet);

    return 0;
}