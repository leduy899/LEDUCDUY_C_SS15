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
    printf("\n");
}
int binarySearch(int valueSearch, int array[], int size) {
    int left = 0;
    int right = size - 1;
    int mid = left + (right - left) / 2;
    do {
        mid = left + (right - left) / 2;
        if (array[mid] < valueSearch) {
            left = mid + 1;
        }
        if (array[mid] > valueSearch) {
            right = mid - 1;
        }
    }while ( left != right && valueSearch != array[mid] );
    if ( valueSearch == array[mid] ) {
        return mid;
    }
}

int main(void) {
    int size;
    int arr[100];
    printf("Enter size of arr:");
    scanf("%d",&size);
    for ( int i = 0; i < size; i++) {
        printf("Arr[%d]:",i);
        scanf("%d",&arr[i]);
    }
    //Sap xep mang
    sortBubbleSort(arr, size);
    printf("Mang da dc sap xep, tien hanh tim kiem!\n");
    int value;
    printf("Enter value you want to search:");
    scanf("%d",&value);
    int result = binarySearch(value, arr, size);
    if (result != -1 ) {
        printf("Value is found at position:%d\n",result - 1);
    }else {
        printf("Value is not found!\n");
    }
    return 0;
}