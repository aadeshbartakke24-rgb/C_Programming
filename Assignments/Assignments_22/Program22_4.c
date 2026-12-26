///////////////////////////////////////////////////////////////
// Function Name : Pattern
// Description   : A Program is used to accept a number from
//                 user and display hash (#), numbers and
//                 star (*) symbols in an alternate sequence.
// Input         : Number (iNo)
// Output        : Display hash (#), numbers from 1 to iNo
//                 and star (*) symbols alternately.
// Author        : Aadesh Ameet Bartakke
// Date          : 20/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void pattern(int iNo)
{

    int i = 0;


   for(i = 1; i<= iNo; i++)
   {
        printf("#\t%d\t*\t",i);
   } 
   
}

int main()
{

    int iValue = 0;

    printf("Enter number of elements :\n");
    scanf("%d",&iValue);

    pattern(iValue);

    return EXIT_SUCCESS;
}