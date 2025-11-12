#include <stdlib.h>
#include <stdio.h>


void mostFrequently(int arr[],int size) {
    int count;
    int maxCount = 0;
    int maxValue = 0;
    for (int i=0;i<size;i++) {
        count = 0;
        for (int j=0;j<size;j++) {
            if (arr[j]==arr[i]) {
                count++;
            }
        }
        if ( count > maxCount ) {
            maxCount = count;
            maxValue = arr[i];
        }
    }
    printf("The most frequent number in array is: %d - show up: %d times",maxValue,maxCount);
}


int main() {
    int array[100];
    int length;
    printf("Input length of Array:");
    scanf("%d",&length);
    for ( int i=0;i<length;i++) {
        printf("Input value for array[%d]:",i);
        scanf("%d",&array[i]);
    }
    mostFrequently(array,length);
    return 0;
}