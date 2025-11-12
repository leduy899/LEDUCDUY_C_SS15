#include <stdio.h>

void sortBubbleSort( int array[], int size) {
    for ( int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (array[j] > array[j + 1]) {
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
    printf("Mang sau khi sap xep la:\n");
    for ( int i = 0; i < size; i++) {
        printf("%d\t", array[i]);
    }
}
int main(void) {
    int arr[100];
    int size;
    printf("Enter size of array:");
    scanf("%d",&size);
    for ( int i = 0; i < size; i++) {
        printf("Nhap phan tu cho mang tai arr[%d]:",i);
        scanf("%d",&arr[i]);
    }
    sortBubbleSort(arr,size);
    return 0;
}