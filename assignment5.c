//Giovanni Noqueli - 02/17/2026 - Create a loop that will display all numbers less than 500 that are divisible by 5 and 7 
//Create a loop that will calculate the sum of the multiples of 5 that are between 51 and 201

#include <stdio.h>
int main(){

    
    //First problem
  
    printf("Numbers less than 500 that are evenly divisible by both 5 and 7: \n");
    for (int i = 35; i <= 500; i+=35)//
    {
       printf("%d\n", i);
        
    }

   
    //Second problem
    printf("The sum of the multiples of 5 that are between 51 and 201 is: \n");
    int sum = 0;
     for (int j=55; j<=201; j+=5){
        
        sum +=j;       
    }
         printf("%d\n", sum);




}