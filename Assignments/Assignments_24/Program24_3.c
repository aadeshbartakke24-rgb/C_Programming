///////////////////////////////////////////////////////////////
// Function Name : FirstChar
// Description   : A Program is used to accept a string from
//                 user and accept one character. Return the
//                 index of first occurrence of that character.
// Input         : String and one character (ch)
// Output        : Return index of first occurrence of character.
//                 Return -1 if character is not present.
// Author        : Aadesh Ameet Bartakke
// Date          : 21/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Firstchar(char *str, char ch)
{
    int icount = 0;

    while(*str != '\0')
    {

        if(*str == ch)
        {
             return icount;
           
        }
        str++;
        icount++;
    }
    return -1;
}

int main()
{
    char arr[20];
    char cValue = '\0';
    int iRet = 0;

    printf("Enter string \n");
    scanf("%[^'\n's]",arr);

    printf("Enter the character \n");
    scanf(" %c",&cValue);

    iRet = Firstchar(arr,cValue);

    printf("Character location  is %d",iRet);


    return EXIT_SUCCESS;
}