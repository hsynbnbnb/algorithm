#include <stdio.h>
#define MAX_LENGTH 200
int main() {
    char ch;
    int count = 0;
    int i = 0;
    char str[MAX_LENGTH];

   
    while ((ch = getchar())!= '\n') {
        str[i] = ch;
        i++;
    }
    str[i] = '\0';


    i = 0;
    while (str[i]!= '\0') {
       if ((str[i] >= 'A' && str[i] <= 'Z') && (str[i]!= 'A' && str[i]!= 'E' && str[i]!= 'I' && str[i]!= 'O' && str[i]!= 'U')) {
    count++;
}
        
        i++;
    }

    printf("%d\n", count);

    return 0;
}
