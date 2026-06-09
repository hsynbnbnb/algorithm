#include <stdio.h>
#define MAXS 20

void f( char *p );
void ReadString( char *s ); /* 由裁判实现，略去不表 */

int main()
{
    char s[MAXS];

    ReadString(s);
    f(s);
    printf("%s\n", s);

    return 0;
}
void f( char *p ){
    char *left = p;
    char *right = p;
    while(*right!='\0'){
        right++;
    }
    right--;
    while(left < right){
        char temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}

