#include <stdio.h>
int main() {
    const double KgPerPound = 2.20;
    const double OuncesPerPound = 16.0;
    double weight;

printf("Please enter a weight in kilograms:");
scanf("%lf", &weight);
double weightInPounds = weight * KgPerPound;

//Truncate fractional part to get the whole number of pounds
int pounds = weightInPounds;
weightInPounds = weightInPounds - pounds;

//Convert remaining pounds to ounces
double totalOunces = weightInPounds * OuncesPerPound;



//Truncate fractional part. to get whole ounces
int ounces = totalOunces;

//Get remaining fractional part of ounces
double ouncesRemainder = totalOunces - ounces;

printf("%d pounds, %d ounces, %.2lf ounces remainder\n",
        pounds, ounces, ouncesRemainder);
       return 0;
}