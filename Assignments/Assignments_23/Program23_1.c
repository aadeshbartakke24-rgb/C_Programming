///////////////////////////////////////////////////////////////
// Function Name : strlwrx
// Description   : A Program is used to accept a string from
//                 user and convert all uppercase characters
//                 into lowercase characters.
// Input         : String
// Output        : Display string in lowercase.
// Author        : Aadesh Ameet Bartakke
// Date          : 21/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>
void strlwrx(char *str)
{

    while(*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')
        {
            *str = *str + 32;
        }
        str++;
    }
}

int main()
{
    char arr[20];

    printf("Enter string \n");
    scanf("%[^'\n']s",arr);

    strlwrx(arr);

    printf("Modified string is %s",arr);

    return EXIT_SUCCESS;
}