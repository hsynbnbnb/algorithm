#include <stdio.h>

int main(void) {
    int n,i;
    scanf("%d", &n);

    int arr[n];
    for ( i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int diff = arr[1] - arr[0];
    for ( i = 2; i < n; i++) {
        if (arr[i] - arr[i - 1]!= diff) {
            printf("NO");
            return 0;/*此处的因变量即是判断是对是错，如果if成立，则是对，则因变量为true也就是0*/ 
        }
    }

    printf("YES");

    return 0;
}
