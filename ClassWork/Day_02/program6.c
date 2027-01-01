/*
    Step 1: Understand the problem statement
    Step 2: Write the algorithm
    Step 3: Decide the programming language
    step 4: Write the program
    Step 5: Test the program

*/

////////////////////////////////////////////////////////////////////////////////////
//
//   Step 1: Understand the problem statement
//           User is going to enter any 2 integars
//           and we have to perform addition
//
////////////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////////////
//   Step 2: Write the algorithm
/*
    START
        accept the first number as No1
        accept the second number as No2
        create the variable as Ans to store the result
        perform the addition and store into Ans
        Display the result from ans
    END    
*/
////////////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////////////
// 
//      Step 3: decide the programming lanuguage 
//              we select c programming
//
///////////////////////////////////////////////////////////////////////////////////

///////////////////////////////////////////////////////////////////////////////////
// 
//       Step 4: write the program
//
////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>



int Addition(int iNo1,int iNo2)
{
    int iAns=0;
    iAns = iNo1 + iNo2;               //Business logic
    return iAns;
}
int main()
{
    int iValue1=0 ,iValue2=0  ,iResult=0 ;

    printf("Enter first number :\n");
    scanf("%d",&iValue1);

    printf("Enter Second value:\n");
    scanf("%d",&iValue2);

    iResult = Addition(iValue1,iValue2);                 

    printf("Addition is :%d\n",iResult);

    return 0;
}
