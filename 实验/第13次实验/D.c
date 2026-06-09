#include <stdio.h>
#define MAXN 10

int search( int list[], int n, int x );

int main()
{
    int i, index, n, x;
    int a[MAXN];

    scanf("%d", &n);
    for( i = 0; i < n; i++ )
        scanf("%d", &a[i]);
    scanf("%d", &x);
    index = search( a, n, x );
    if( index != -1 )
        printf("index = %d\n", index);
    else
        printf("Not found\n");

    return 0;
}
int search( int list[], int n, int x ){int i;
	for(i=0;i<n;i++){
	if(list[i]==x){
		return i;/*因为 return 会直接结束函数执行，不会再执行到 break 语句了。*/
		break;/*这个break可以不加，如果return i和break互换会有问题，因为break会跳出当前循环，不执行returni而去执行return-1了*/ 
	}else {/*更大的问题在于 else 部分，当 list[i]!= x 时，不应该立即返回 -1，
	因为这只是当前位置没找到，还需要继续往后遍历数组去查找目标元素*/
		return -1;
	}
}}/*int search(int list[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (list[i] == x) {
            return i;
        }
    }
    return -1;
}*/
