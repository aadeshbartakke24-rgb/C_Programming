///////////////////////////////////////////////////////////////
// Function Name : ChkCapital
// Description   : A Program is used to accept a character from
//                 user and check whether it is a capital
//                 alphabet (A-Z) or not.
// Input         : One character (ch)
// Output        : Return TRUE if character is capital
//                 otherwise return FALSE.
// Author        : Aadesh Ameet Bartakke
// Date          : 21/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

#define true 1
#define false 0

typedef int BOOL;

BOOL Capital(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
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

    bRet = Capital(cValue);

    if(bRet == true)
    {
        printf("it is capital");
    }
    else
    {
        printf("its not  a capital");
    }

    return EXIT_SUCCESS;
}