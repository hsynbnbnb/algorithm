#include <stdio.h>

int main() {
    int n, i;
    int arr[1000000]; 

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]); 
    }

    int min_price = arr[0];
    int max_profit = 0;

    for (i = 1; i < n; i++) {
        if (arr[i] < min_price) {
            min_price = arr[i];
        } else {
            int profit = arr[i] - min_price;
            if (profit > max_profit) {
                max_profit = profit;
            }
        }
    }

    if (max_profit == 0) {
        printf("Little monster lost");
    } else {
        printf("%d", max_profit);
    }

    return 0;
}/* 
