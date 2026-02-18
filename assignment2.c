#include <stdio.h>

int main()
{

    int value1 = 0;
    int value2 = 0;
    
    int sum = 0;
    int multiplication = 0;
    int division = 0;

     printf("Enter the first number: ");
     scanf("%d", &value1);

    printf("Enter the second number: ");
    scanf("%d", &value2);
    
    sum = value1 + value2;
    multiplication = value1 * value2;
    division = value1 / value2;

    printf(
    "The sum of %d + %d = %d\n"
    "The product of %d * %d = %d\n"
    "The result of dividing %d / %d as integers is %d\n",
    value1, value2, sum,
    value1, value2, multiplication,
    value1, value2, division
);


      
 
    return 0;

}