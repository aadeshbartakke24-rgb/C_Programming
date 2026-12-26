///////////////////////////////////////////////////////////////
// Function Name : Pattern
// Description   : A Program is used to accept a number from
//                 user and display uppercase alphabets
//                 sequentially starting from A.
// Input         : Number of Elements (iNo)
// Output        : Display alphabets from A to the given count.
// Author        : Aadesh Ameet Bartakke
// Date          : 20/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void pattern(int iNo)
{

    int i = 0;
    char ch = '\0';

   for(i = 1, ch ='A'; i<= iNo; i++,ch++)
   {
        printf("%c\t",ch);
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