///////////////////////////////////////////////////////////////
// Function Name : ChkDigit
// Description   : A Program is used to accept a character from
//                 user and check whether it is a digit
//                 (0-9) or not.
// Input         : One character (ch)
// Output        : Return TRUE if character is a digit
//                 otherwise return FALSE.
// Author        : Aadesh Ameet Bartakke
// Date          : 21/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

#define true 1
#define false 0

typedef int BOOL;

BOOL Digits(char ch)
{
    if(ch >= '0' && ch <= '9')
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    char cValue = '\0';
    BOOL bRet = false;

    printf("Enter the character:\n");
    scanf("%c",&cValue);

    bRet = Digits(cValue);

    if(bRet == true)
    {
        printf("it is digit");
    }
    else
    {
        printf("its not  a digit");
    }

    return EXIT_SUCCESS;
}