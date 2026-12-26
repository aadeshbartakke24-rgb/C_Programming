///////////////////////////////////////////////////////////////
// Function Name : Pattern
// Description   : A Program is used to accept a number from
//                 user and display numbers in ascending order
//                 with star (*) symbols between consecutive numbers.
// Input         : Number (iNo)
// Output        : Display numbers from 1 to iNo with
//                 alternate star (*) symbols.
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
        printf("%d\t#\t",i);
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