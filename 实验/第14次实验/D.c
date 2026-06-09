#include <stdio.h>
#include <string.h>

#define MAXS 20

char *str_cat( char *s, char *t );

int main()
{
    char *p;
    char str1[MAXS+MAXS] = {'\0'}, str2[MAXS] = {'\0'};

    scanf("%s%s", str1, str2);
    p = str_cat(str1, str2);
    printf("%s\n%s\n", p, str1);

    return 0;
}
char *str_cat( char *s, char *t ){
    char *p = s;
    while(*s!='\0'){
        s++;
    }
    while(*t!='\0'){
        *s = *t;
        s++;
        t++;/*这个两个++不可以去掉，此时str1像是一个模版让str2输入，他的s要随着t一起前进！！*/ 
    }
    *s = '\0';
    return p;/*最后返回之前保存的字符串 s 的原始首地址 p 。通过返回这个首地址，调用者可以获取到连接后的完整字符串*/
}
