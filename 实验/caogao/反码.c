#include <stdio.h>

int main() {
    int ch;
    while ((ch = getchar())!= EOF) {
        if (ch == '0') {
            ch = '1';
        } else if (ch == '1') {
            ch = '0';
        }
        putchar(ch);
    }
    return 0;
}
