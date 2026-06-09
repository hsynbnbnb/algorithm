#include <stdio.h>
#define MAXLINE 80
void zip(char *p);
int main(void)
{
    char line[MAXLINE];
    printf("Input the string:");
    gets(line);
    zip(line);
    puts(line);
    return 0;
}
void zip(char *p)
{
    char *q = p;
    int n;
    while (*p!= '\0')
    {
        n = 1;
        while (*p == *(p + n))
            n++;
        if (n >= 10)
        {
            *q++ = (n / 10) + '0';
            *q++ = (n % 10) + '0';
        }
        else if (n >= 2){
		
            *q++ = n + '0';}
        *q++ = *(p + n - 1);/*因为前面统计重复次数 n 是从第一个重复字符开始算的，
		所以最后一个重复字符的位置就是 p + n - 1 
		此处先将右边解引用，然后赋值给q现在所指的位置，然后自增*/
        p = p + n;
    }
    *q = '\0';
}
/*c
复制
#include <stdio.h>

void intToReverseStr(int n, char* str) {
    char* q = str;
    // 处理负数情况可以添加额外逻辑，这里暂按正数处理示例
    while (n > 0) {
        *q++ = (n % 10) + '0';
        n /= 10;
    }
    *q = '\0';  // 添加字符串结束符
}

int main() {
    int num = 1234;
    char str[10];  // 预留足够空间存放转换后的字符串
    intToReverseStr(num, str);

    // 由于存储是逆序的，要逆序输出查看正确结果
    for (int i = strlen(str) - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");
    return 0;
}*/
