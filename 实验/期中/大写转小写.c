#include <stdio.h>
int main() {
    char n;
    scanf("%c", &n);
    printf("%d",n-'A'+1);
    return 0;}
    
    
    #include <stdio.h>

int main() {
    char ch;
    scanf("%c", &ch);

    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
        int position;
        if (ch >= 'a' && ch <= 'z') {
            position = ch - 'a' + 1;
        } else {
            position = ch - 'A' + 1;
        }
        printf("%d\n", position);
    }

    return 0;
}
