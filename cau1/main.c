#include <stdio.h>
#include<stdlib.h>
int subtractNumber(int a, int b){
    int sub = a - b;
    if(sub < 0 ){
        return abs(sub);
    }else
        {
        return sub;
        }
}
int multiplyNumber(int a, int b) {
    return a * b;
}

int main(void) {
    int a,b;
    printf("Enter a:");
    scanf("%d",&a);
    printf("Enter b:");
    scanf("%d",&b);
    printf("Hieu cua 2 so la : %d",subtractNumber(a,b));
    printf("\nTich cua 2 so la : %d",multiplyNumber(a,b));
    return 0;
}