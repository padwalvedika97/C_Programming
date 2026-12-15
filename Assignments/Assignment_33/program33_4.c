#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 1;
    static char cNo = 'A';
    

    if(iCnt <= iNo)
    {
        printf("%c\n",cNo);
        iCnt++;
        cNo++;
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