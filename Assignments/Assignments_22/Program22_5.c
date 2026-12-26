///////////////////////////////////////////////////////////////
// Function Name : Pattern
// Description   : A Program is used to accept a number from
//                 user and display even numbers in ascending
//                 order starting from 2.
// Input         : Number of Elements (iNo)
// Output        : Display even numbers from 2 up to
//                 2 multiplied by the given number.
// Author        : Aadesh Ameet Bartakke
// Date          : 20/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void pattern(int iNo)
{

    int i = 0;


   for(i = 2; i<= iNo*2; i+=2)
   {
       printf("%d\t",i);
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