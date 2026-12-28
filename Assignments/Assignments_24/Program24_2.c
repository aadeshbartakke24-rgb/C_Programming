///////////////////////////////////////////////////////////////
// Function Name : CountChar
// Description   : A Program is used to accept a string from
//                 user and accept one character. Return the
//                 frequency of that character in the string.
// Input         : String and one character (ch)
// Output        : Display frequency of the given character.
// Author        : Aadesh Ameet Bartakke
// Date          : 21/11/2026
///////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
int CountChar(char *str, char ch)
{
    int iCnt = 0;


    while(*str != '\0')
    {
        
        if(*str == ch)
        {
            
            iCnt++;
        }

        
        str++;
    }

    
    return iCnt;
}

int main()
{
    char arr[20];
    char cValue;
    int iRet = 0;

    
    printf("Enter string: ");
    scanf("%[^\n]s", arr);

    
    printf("Enter the character: ");
    scanf(" %c", &cValue);

    
    iRet = CountChar(arr, cValue);

    
    printf("Character frequency is %d\n", iRet);

    return EXIT_SUCCESS;
}