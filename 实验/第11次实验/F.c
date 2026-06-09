#include <stdio.h>

int main()
{
    char str[1000],ch;
    int i = 0,count=0;
    while ((str[i] = getchar())!= '\n') {
        i++;
    }str[i]='\0';
    int k=0;
    while(str[k]!='#'){
    if(str[k]<'Z'){/*在代码中，对于大小写转换的判断逻辑存在缺陷。条件 if (str[k] < 'Z') 本意可能是想判断字符是否为大写字母，但这个条件并不准确，因为所有的小写字母和部分其他字符（比如一些标点符号等）也满足这个条件，所以会导致错误地将很多不应该转换的字符进行了转换。
同样，条件 else if (str[k] > 'A') 本意可能是想判断字符是否为小写字母，但也是不准确的，很多非小写字母的字符也满足这个条件，会导致错误地对一些不该转换的字符进行操作。
    */	putchar(str[k]+32);
	}else if(str[k]>'A'){
			putchar(str[k]-32);
			k++;/*} else {
            putchar(str[k]);不是字母的原样输出*/
	}
	}return 0;}
	
	#include <stdio.h>

int main()
{
    char str[10000];
    int i = 0;

    // 读取以 # 结束的字符串
    while ((str[i] = getchar())!= '\0') {
        i++;
    }/*while ((str[i] = getchar())!= '\0') {
        if (str[i] == '#') {
            break;
        }
        i++;避免超限*/ 
    str[i] = '\0';

    for (int k = 0; k < strlen(str); k++) {
        if (str[k] >= 'A' && str[k] <= 'Z') {
            putchar(str[k] + 32);
        } else if (str[k] >= 'a' && str[k] <= 'z') {
            putchar(str[k] - 32);
        } else {
            putchar(str[k]);
        }
    }

    return 0;
}
