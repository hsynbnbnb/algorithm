/*#include<stdio.h>
int main()
{
	char str[1000],ch;
	int i=0;
	while(ch=getchar()!='\n'){
		i++;
		str[i]='\0';
		
	}
while(str[i]!='\n'){
putchar(str[i]);
i--;
}



#include <stdio.h>

int main()
{
    char str[1000];
    int i = 0;

    // ÕýÈ·¶ÁÈ¡ÊäÈë×Ö·û´®
    while ((str[i] = getchar())!= '\n') {
        i++;
    }
    str[i] = '\0'; // Ìí¼Ó×Ö·û´®½áÊø±êÖ¾

    // ÄæÐòÊä³ö×Ö·û´®
    for (int j = i - 1; j >= 0; j--) {
        putchar(str[j]);
    }
    putchar('\n');

    return 0;
}
}*/
#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 80

int main() {
    char str[MAX_LENGTH];
    fgets(str, MAX_LENGTH, stdin);
int i;
   
    int len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }

    for ( i = strlen(str) - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");

    return 0;
}
