///////////////////////////////////////////////////////////////
// Function Name : Display
// Description   : A Program is used to accept a character from
//                 user. If character is small, convert it into
//                 capital and if character is capital, convert
//                 it into small. In other cases display it as it is.
// Input         : One character (ch)
// Output        : Display converted character or original
//                 character if it is not an alphabet.
// Author        : Aadesh Ameet Bartakke
// Date          : 21/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void Display(char ch)
{
   
        if(ch >= 'A' && ch <='Z')
        {
            ch = ch + 32;
            printf("%c",ch);
        }
        else if(ch >= 'a' && ch <='z')
        {
            ch = ch - 32;
            printf("%c",ch);
        }
        else if(ch >= 0 && ch <= 9)
        {
            printf("%d",ch);
        }
        else
        {
            printf("%c",ch);
        }
    
}

int main()
{
    char cValue = '\0';

    printf("Enter the character : \n");
    scanf("%c",&cValue);

    Display(cValue);

    return EXIT_SUCCESS;
}