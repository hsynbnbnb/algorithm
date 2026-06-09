#include <stdio.h>

int main()
{
    char str[1000];
    int i = 0;
    while ((str[i] = getchar())!= '\n') {
        i++;
    }
    str[i] = '\0'; 
    while(str[i]!=){
    	if(str[i]<'9'||str[i]>'0'){
    		putchar(str[i]);
		}
	}	
	
	/* int num = 0;
    int i = 0;
    int started = false;

    while (str[i]!= '\0') {
        if (isdigit(str[i])) {
            if (!started) {
                started = true;
            }
            num = num * 10 + (str[i] - '0');将字符型转化为整型 
        } else {
            if (started) {
                break;
            }
        }
        i++;
#include <stdio.h>
int main() {
    char c = '7';
    if (c >= '0' && c <= '9') {字符要与字符比较 
        printf("该字符是数字字符\n");
    } else {
        printf("该字符不是数字字符\n");
    }
    return 0;
}    
	
	
	}*/
