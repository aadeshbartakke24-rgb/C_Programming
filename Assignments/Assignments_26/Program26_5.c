///////////////////////////////////////////////////////////////
// Function Name : Display
// Description   : A Program is used to accept a character from
//                 user and display its ASCII value in decimal,
//                 octal and hexadecimal format.
// Input         : One character (ch)
// Output        : Display ASCII value in decimal, octal and
//                 hexadecimal format.
// Author        : Aadesh Ameet Bartakke
// Date          : 21/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void display(char ch)
{
    printf("decimal : %d\t\n",ch);
    printf("octal : %o\t\n",ch);
    printf("hexadecimal : %x\t\n",ch);
    
}

int main()
{
    char cValue = '\0';
   
    printf("Enter the character : \n");
    scanf("%c",&cValue);

    display(cValue);

    return EXIT_SUCCESS;
}