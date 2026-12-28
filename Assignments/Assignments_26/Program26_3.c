///////////////////////////////////////////////////////////////
// Function Name : Display
// Description   : A Program is used to accept a character from
//                 user. If character is capital, display all
//                 characters from the given character up to Z.
//                 If character is small, display all characters
//                 in reverse order from the given character up
//                 to a. In other cases return directly.
// Input         : One character (ch)
// Output        : Display characters according to the given
//                 character and its case.
// Author        : Aadesh Ameet Bartakke
// Date          : 21/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void Display(char ch)
{
   char ch1 = '\0';
   
   if(ch >= 'A' && ch <= 'Z')
   {
        for(ch1 = ch; ch1<= 'Z'; ch1++)
        {
            printf("%c\t",ch1);
        }
    }
  else if(ch >= 'a' && ch <= 'z')
   {
        for(ch1 = ch; ch1>= 'a'; ch1--)
        {
            printf("%c\t",ch1);
        }
        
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