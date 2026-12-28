///////////////////////////////////////////////////////////////
// Function Name : ChkAlpha
// Description   : A Program is used to accept a character from
//                 user and check whether it is an alphabet
//                 (A-Z or a-z) or not.
// Input         : One character (ch)
// Output        : Return TRUE if character is an alphabet
//                 otherwise return FALSE.
// Author        : Aadesh Ameet Bartakke
// Date          : 21/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

#define true 1
#define false 0

typedef int BOOL;

BOOL Chkalpha(char ch)
{
    if(ch >= 'A' && ch >= 'Z' || ch>= 'a' && ch >= 'z')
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

    bRet = Chkalpha(cValue);

    if(bRet == true)
    {
        printf("it is character");
    }
    else
    {
        printf("its not character");
    }

    return EXIT_SUCCESS;
}