#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 100

int main() {
    char a[MAX_LENGTH];
    scanf("%s", a);

    int len = strlen(a);
    if (strcmp( a+len-5, ".java") == 0) {
        printf("合法\n");
    } else {
        printf("不合法\n");
    }

    return 0;
}
