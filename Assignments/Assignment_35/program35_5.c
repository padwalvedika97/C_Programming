#include<stdio.h>

int ReverseHelper(int iNo, int iRev)
{
    if(iNo == 0)
    {
        return iRev;
    }

    iRev = (iRev * 10) + (iNo % 10);

    return ReverseHelper(iNo / 10, iRev);
}

int Reverse(int iNo)
{
    return ReverseHelper(iNo, 0);
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number: ");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);

    printf("%d",iRet);

    return 0;
}