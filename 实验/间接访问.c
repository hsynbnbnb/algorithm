#include<stdio.h>
int main(void)
{
    int i,a[100],n;
   
for(i=0;i<100;i++){
	scanf("%d",&a[i]);/*必须输入100个整数否则无法输出,这个输入的整数数量不是有定义的数组元素量决定，而是遍历的i的数量也就是i<100的100决定*/ 
}

scanf("%d",&n);
int *p=&a[n];/*顺序有先后*/ 

    printf("%d %d %d\n",*p,*(p+1),*(p+2));/*指针变量p需要自行定义*/
    return 0;
}
