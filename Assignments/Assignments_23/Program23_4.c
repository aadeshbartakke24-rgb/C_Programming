///////////////////////////////////////////////////////////////
// Function Name : DisplayDigit
// Description   : A Program is used to accept a string from
//                 user and display only digit characters
//                 present in that string.
// Input         : String
// Output        : Display only digits from the given string.
// Author        : Aadesh Ameet Bartakke
// Date          : 21/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>
void Displaydigit(char *str)
{

    while(*str != '\0')
    {
        
        if(*str >= '0' && *str <= '9' )
        {
            printf("%c",*str);
        }
        str++;
    
    }
}

int main()
{
    char arr[20];

    printf("Enter string \n");
    scanf("%[^'\n']s",arr);

    Displaydigit(arr);

    return EXIT_SUCCESS;
}