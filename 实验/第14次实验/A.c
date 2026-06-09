#include <stdio.h>
#define MAXN 20

void strmcpy( char *t, int m, char *s );/*需要实现的函数*/
void ReadString( char s[] ); /* 由裁判实现，略去不表，即不用实现 */

int main()
{
    char t[MAXN], s[MAXN];
    int m;

    scanf("%d\n", &m);
    ReadString(t);
    strmcpy( t, m, s );
    printf("%s\n", s);

    return 0;
}
void strmcpy( char *t, int m, char *s ){
	int i = 0,len = 0;
    while(t[len]!='\0'){
        len++;/*如何不适用strlen记录长度,这个地方没有包含'\0'*/ 
    }
    if(m > len){
        s[0] = '\0';/*空串是指长度为 0 的字符串。它只包含一个字符串结束标志 '\0'*/
    }
    else{
        while(t[m - 1 + i]!='\0'){
            s[i] = t[m - 1 + i];
            i++;
        }
        s[i] = '\0';
    }
}

	/* 你的代码将被嵌在这里 */

