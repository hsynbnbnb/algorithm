#include <stdio.h>


void printDigitsRecursive(int num) {
    if (num < 10) {
        
        printf("%d", num);
       
    }

    printDigitsRecursive(num / 10);


    if (num / 10 > 0) {
        printf(",%d", num % 10);
    } else {
        printf("%d", num % 10);
    }
}

int main() {
    int num;
    scanf("%d", &num);


    printDigitsRecursive(num);
   

    return 0;
}
