///////////////////////////////////////////////////////////////
// Function Name : DisplaySchedule
// Description   : A Program is used to accept the division
//                 of a student and display the examination
//                 timing according to the given division.
//                 Division A at 7:00 AM,
//                 Division B at 8:30 AM,
//                 Division C at 9:20 AM and
//                 Division D at 10:30 AM.
//                 Application should be case insensitive.
// Input         : Division of student (chDiv)
// Output        : Display examination timing according to
//                 the given division.
// Author        : Aadesh Ameet Bartakke
// Date          : 21/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void Schedule(char chdiv) 
{
   switch (chdiv)
   {
   case 'A': 
      printf("Exam time is 7 am.");
    break;

   case 'B':
      printf("Exam time is 8.30 am.");
    break;

   case 'C':
      printf("Exam time is 9.30 am.");
    break;

   case 'D':
      printf("Exam time is 10.30 am.");
    break;
   
   default:
    printf("its not valid time");
    break;
   }
}

int main()
{
    char cValue = '\0';
    
    printf("Enter the devision:\n");
    scanf("%c",&cValue);

    Schedule(cValue);

    return EXIT_SUCCESS;
}