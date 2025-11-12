#include <stdio.h>

int sumArray(int array[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += array[i];
    }
    return sum;

}
int main(void) {
    int arr[100];
    int length;
    printf("Input your size of array:");
    scanf("%d",&length);
    for (int i = 0; i < length; i++) {
        printf("Input value for Array[%d]",i);
        scanf("%d",&arr[i]);
    }
    printf("Sum of all elemnents in Array: %d",sumArray(arr,length));
    return 0;
}