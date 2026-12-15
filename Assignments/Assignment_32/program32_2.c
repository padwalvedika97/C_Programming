#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("%d\n",iCnt);
        iCnt++;
        Display();
    }
}
int main()
{
    Display();

    return EXIT_SUCCESS;
}