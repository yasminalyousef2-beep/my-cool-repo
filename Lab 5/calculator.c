#include <stdio.h>

//check if operator is + - * / or $
int isValidOperator(char op) {
    if (op == '+' || op == '-' || op == '*' || op == '/' || op == '$')
        return 1; //valid operator
    else
        return 0; //invalid operator

}

//check if base is between 2 and 10
int isValidBase(int base) {
    if (base >= 2 && base <= 10)
        return 1; //valid base
    else
        return 0; //invalid base 
    
}

//first operand
//check if operand is valid in the given base
int isValidOperand(int number, int base) {
    if (number == 0) // zero is valid in any base >= 2
        return 1;
    while (number > 0) { //keeps it running as long as number is +ve
        int digit = number % 10; //get the last digit 
        if (digit >= base) //check if digit is valid in the given base
            return 0; //invalid operand
        number = number / 10; // remove the last digit from number
    }
    return 1; //valid operand
}

//convert any base (2-10) number to decimal (base 10)
int convertToDecimal(int num, int base) {
    int result = 0; //start at 0
    int power = 1; //start at base^0
    while (num > 0) { //keeps it running as long as there are digits left
        int digit = num % 10; //get the last digit
        result = result + digit * power; //add new result + add digit (new power)
        power = power * base; //increase power to next position 
        num = num / 10; //remove the last digit from num
    }
    return result; 
}

//convert decimal (base 10) number to any base (2-10)
int convertFromDecimal(int num, int base) {
    int result = 0; //start at 0
    int power = 1; //start at base^0
    if (num == 0)
        return 0;
    while (num > 0) { //keeps it running as long as there are digits left
        int digit = num % base; //get the last digit in the new base
        result = result + digit * power; //add new result + add digit (new power)
        power = power * 10; //increase power to next position 
        num = num / base; //remove the last digit from num
    }
    return result;
}

int main() {
    char op; //operator (+, -, *, /, $)
    int inBase; //input base (2-10)
    int num1, num2; //operands
    int outBase; //output base (2-10)

    while (1) { //repeat forever until user ends program
        //get user input 
        printf("Give input ($ to stop): ");
        if (scanf(" %c", &op) != 1) {
            break;
        } //expects single charcater input, stores in operator

        if (op == '$') { //stop program
            break; //exit the loop and end program
        }

        if (scanf("%d %d %d %d", &inBase, &num1, &num2, &outBase) != 4) {
            // malformed input; clear stdin or exit loop
            printf("Invalid Input Format\n");
            break;
        }

        //step 1: validate input
        if (!isValidOperator(op)) { // if operator is not valid
            printf("Invalid Operator\n");
            continue; //skip rest of loop and start again
        }
        //step 2: check bases 
        if (!isValidBase(inBase) || !isValidBase(outBase)) { //if either base is invalid
            printf("Invalid Base\n");
            continue; //skip rest of loop and start again
        }

        //step 3: check operands
        if (!isValidOperand(num1, inBase) || !isValidOperand(num2, inBase)) { //if either operand is invalid
            printf("Invalid digits in operand\n");
            continue; //skip rest of loop and start again
        }

        //step 4: convert operands to decimal (base 10)
        int decNum1 = convertToDecimal(num1, inBase);
        int decNum2 = convertToDecimal(num2, inBase);
        int decResult = 0; //result in decimal (base 10)

        //step 5: perform operation in decimal 
        // do the math in decimal
        if (op == '+')
            decResult = decNum1 + decNum2;
        else if (op == '-')
            decResult = decNum1 - decNum2;
        else if (op == '*')
            decResult = decNum1 * decNum2;
        else if (op == '/') {
            if (decNum2 == 0) { //check for division by zero
                printf("Division by zero error\n");
                continue; //skip rest of loop and start again
            }
            decResult = decNum1 / decNum2;
        } else {
            printf("Invalid Operator\n");
            continue;
        }

        //step 6: convert result from decimal to output base
        int outResult = convertFromDecimal(decResult, outBase);

        //step 7: print result
        printf("%d %c %d (base %d) = %d %c %d = %d (base %d)\n",
           num1, op, num2, inBase, decNum1, op, decNum2, outResult, outBase);

    }
    return 0;
}   