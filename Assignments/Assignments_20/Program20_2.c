///////////////////////////////////////////////////////////////
// Function Name : Pattern
// Description   : A Program is used to accept number of rows
//                 and columns from user and display stars (*),
//                 hash (#) and at (@) symbols in a triangular
//                 pattern based on their positions.
// Input         : Number of Rows (iRow) and Number of Columns (iCol)
// Output        : Display stars (*), hash (#) and at (@) symbols
//                 in their respective positions.
// Author        : Aadesh Ameet Bartakke
// Date          : 20/11/2026
///////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>
void pattern(int irow , int col)
{
    int i = 0 , j = 0 , icnt = 0;

    for(i = 1; i<= irow; i++)
    {

        for(j = 1; j<=col; j++)
        {
            
           if(i + j == irow + 1)
            {
                printf("#\t");
               
            }
            else if(i + j < irow + 1 )
            {
                printf("*\t");
            }
            else
            {
                printf("@\t");
            }
            
        }
        printf("\n");
    }
}
int main()
{

    int iValue1 = 0, iValue2 = 0;

    printf("Enter number of rows columns :\n");
    scanf("%d %d",&iValue1,&iValue2);

    pattern(iValue1 , iValue2);

    return EXIT_SUCCESS;
}