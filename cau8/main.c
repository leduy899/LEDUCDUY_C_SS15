#include <stdio.h>

//b1: Tao mang cac so nguyen va do dai cua mang arr[], length
//b2: tao function xoa phan tu tai vi tri bat ky
//b3:tao ham removeDuplicates voi 2 tham so int arr[] va int size
//b4: trong ham removeDuplicates duyet qua tung phan tu trong mang
int deleteElement(int arr[],int size, int index) {
    for ( int i = index; i < size; i ++) {
        arr[ i] = arr [i + 1];
    }
    return size - 1;
}
int removeDuplicates(int arr[],int size) {
    int newSize = size;
    for ( int i = 0; i < newSize; i ++) {
        for ( int j = i + 1; j < newSize; j ++) {
            if ( arr[i] == arr[j]) {
                newSize = deleteElement(arr,newSize,j);
                j--;//QUAN TRONG --- > TRONG TRUONG HOP 2,2,2,2,3,3,4,5,6 GIU NGUYEN J DE CHECK DUPLICATE
            }
        }
    }
    return newSize;
}
int main(void) {
    int arr[] = { 2,2,2,3,3,4,5,6};
    int size = sizeof(arr)/sizeof(arr[0]);
    size = removeDuplicates(arr,size);
    printf("Mang sau khi xoa cac phan tu trung lap la:\n");
    for ( int i = 0 ; i < size ; i ++) {
        printf("%d\t",arr[i]);
    }
    return 0;
}