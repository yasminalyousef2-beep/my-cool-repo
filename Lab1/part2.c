#include <stdio.h>
int main() {
    // Declare variables 
    double billAmount, tipPercentage, tipAmount, totalBill, amountPerPerson;
    int numPeople;

    // Get input from user
    printf("Enter the original bill amount:");
    scanf("%lf", &billAmount);

    printf("Enter the tip percentage:");
    scanf("%lf", &tipPercentage);

    printf("Enter the number of people splitting the bill:");
    scanf("%d", &numPeople);

    // Calculate tip and totals
    tipAmount = (billAmount * tipPercentage) /100;
    totalBill = billAmount + tipAmount;
    amountPerPerson = totalBill / numPeople;

    // Print results 
    printf("the total bill including tip is: %.2lf\n", totalBill);
    printf("Each person should pay: %.2lf\n", amountPerPerson);
    return 0;
}