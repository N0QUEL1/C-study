// Giovanni Noqueli - 02/04/2026 - Create a program that calculates the shipping cost based on weight of the package and distance.

#include <stdio.h>
int main(){

    double weight;
    int distance;

    printf ("Welcome to Global Courier Services!\n");
    printf("Enter the weight in pounds of your package\n");
    scanf("%lf", &weight);

    
    if (weight > 200){
        printf("Sorry, we only ship packages of 200 pounds or less.\n");
        return 1;  
    }

    printf("Enter the distance in miles of your final destination:\n");
    scanf("%d", &distance);

     if (distance <= 0) {
        printf("Distance must be at least 1 mile.\n");
        return 1;          
    }
    
   double rate;
   if (weight <= 100){ 
    rate = 10.0;
   }else {
    rate = 20.0;
   }
   
    int mileSegments = (distance + 999) / 1000; // This is a formula Round up to the next 1000-mile segment. 
    double total = rate * mileSegments;

    printf("Your shipping charge is $%.2lf\n", total);
    return 0;
}