#include <stdio.h>

int swapNumber ( int number) {
    int digit = 0;
    int newNumber = 0;
    int n = number;
    while ( n !=0) {
        digit = n % 10;
        newNumber = newNumber * 10 + digit;
        n /= 10;
    }
    return newNumber;
}

int main(void) {
    int number;
    printf("Enter a number:");
    scanf("%d",&number);
    printf("Your number has been swapped!\n");
    printf("%d",swapNumber(number));
    return 0;
}