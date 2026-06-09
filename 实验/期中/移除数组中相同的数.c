#include <stdio.h>
#include <stdlib.h>


void removeDuplicates(int arr[], int *size) {
    if (*size == 0) {
        return;
    }
    int *temp = (int *)malloc(*size * sizeof(int));
    int i, j = 0;
    temp[0] = arr[0];
    for (i = 1; i < *size; i++) {
        if (arr[i]!= temp[j]) {
            j++;
            temp[j] = arr[i];
        }
    }
 
    for (i = 0; i <= j; i++) {
        arr[i] = temp[i];
    }
    *size = j + 1;
    free(temp);
}

int main() {
    int arr[] = {1, 2, 2, 3, 4, 4, 5},i;
    int size = sizeof(arr) / sizeof(arr[0]);
    removeDuplicates(arr, &size);
    for ( i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
