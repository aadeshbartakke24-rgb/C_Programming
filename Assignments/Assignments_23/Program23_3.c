///////////////////////////////////////////////////////////////
// Function Name : strtogglex
// Description   : A Program is used to accept a string from
//                 user and toggle the case of each character.
//                 Uppercase characters are converted into
//                 lowercase and lowercase into uppercase.
// Input         : String
// Output        : Display string with toggled case.
// Author        : Aadesh Ameet Bartakke
// Date          : 21/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>
void strlwrx(char *str)
{

    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z' )
        {
            *str = *str - 32;
        }
       
       else if(*str >= 'A' && *str <= 'Z' )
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