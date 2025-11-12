#include <stdio.h>
#include <stdlib.h>

int sumNumbers(int number) {
    int digit = 0;
    int sumAllnum = 0;
    if (number < 0) {
        number = abs(number);
    }
    while (number > 0 ) {
        digit = number % 10;
        sumAllnum = sumAllnum + digit;
        number = number / 10;
    }
    return sumAllnum;
}
int main(void) {
    int number;
    printf("Enter a number:");
    scanf("%d",&number);
    printf("Sum of all digit that are in that number is : %d",sumNumbers(number));
}