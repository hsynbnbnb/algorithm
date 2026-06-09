#include <stdio.h>
#define MAXN 10

int ArrayShift( int a[], int n, int m );

int main()
{
    int a[MAXN], n, m;
    int i;

    scanf("%d %d", &n, &m);
    for ( i = 0; i < n; i++ ) scanf("%d", &a[i]);

    ArrayShift(a, n, m);

    for ( i = 0; i < n; i++ ) {
        if (i != 0) printf(" ");
        printf("%d", a[i]);
    }
    printf("\n");

    return 0;
}

	int ArrayShift(int a[], int n, int m) {
		int i;
    m %= n; 
    int temp[MAXN];
   
    for ( i = n - m; i < n; i++) {/*不要直接a[t]=a[i]，不然下一次循环会重新使用赋进去的新值，逻辑混乱*/ 
        temp[i - (n - m)] = a[i];/*将a【i】后两位数放入temp前面两位*/ 
    }

    for ( i = n - m - 1; i >= 0; i--) {
        a[i + m] = a[i];/*前面4位移位*/ 
    }
 
    for ( i = 0; i < m; i++) {
        a[i] = temp[i];/*将temp里面的数字放回a[i]*/ 
    }
    /*最好加上return 0表示函数已经结束，不加也行,有点等效与void类型后面不加return*/ 
} 

