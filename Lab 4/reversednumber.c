#include <stdio.h>
int main () {
    int num, original, reversed = 0;

    printf("Enter a number (less than 10000):");
    scanf("%d", &num);

    //check if the number is invalid
    if (num < 0 || num >= 10000) {
        printf("Invalid Number /n");
    }
    else {
        original = num;
        while (num > 0) {
            int digit = num % 10; //get the last digit  
            reversed = reversed * 10 + digit; //append digit to reversed number
            num = num / 10; //remove the last digit from num 
        }     
        printf("Original Number: %d \n", original);
        printf("Reversed Number: %d \n", reversed);
    }
    return 0;



}


