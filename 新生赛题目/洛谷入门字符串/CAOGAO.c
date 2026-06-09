#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char sp[101]; 
	int i; 
    scanf("%s", sp);  

    int len = strlen(sp);
    for ( i = 0; i < len; i++) {
        sp[i] = toupper(sp[i]);  
    }
    puts(sp);  

    return 0;
}
