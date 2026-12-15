#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 0;
    iCnt = iNo;

    if(iCnt >= 1)
    {
        printf("%d\n",iCnt);
        iNo--;
        Display(iNo);
    }
    
}
int main()
{
    int iValue = 0;

    printf("Enter Number :\n");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}