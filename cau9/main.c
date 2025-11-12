#include <stdio.h>

void appearTheLeast(int arr[],int size) {
    int minCount = size;
    int value = 0;
    for ( int i = 0; i < size; i++) {
        int count = 0;
        for ( int j = 0; j < size; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if ( count < minCount) {
            minCount = count;
            value = arr[i];
        }
    }
    printf("Phan tu xuat hien it nhat trong mang la: %d - Xuat hien %d lan",value,minCount);
}

int main(void) {
    int array[]={1,1,2,3,4};
    int size = sizeof(array)/sizeof(array[0]);
    appearTheLeast(array,size);
    return 0;
}