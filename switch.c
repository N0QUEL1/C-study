#include <stdio.h>

int main(){


    int dayOfWeek = 0;
     printf("Enter a day of the week (1-7):\n");
     scanf("%d", &dayOfWeek);

   
    switch (dayOfWeek){
        case 1:
            printf("It is monday");
            break;
        case 2:
            printf("It is tuesday");
            break;
        case 3:
            printf("It is wednesday");
            break;
        case 4: 
            printf("It is thursday");
            break;
        case 5:
            printf("It is friday");
            break;
        default:
            printf("Please only enter (1-7)");
            break;
    }




}