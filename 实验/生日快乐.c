#include<stdio.h>
int main()
{
	int a;
	printf("请输入你的年龄：");
	scanf("%d",&a);
	if(a==18){
		printf("生日快乐！");
	} else{
		printf("再等等吧");
	}
	return 0;
}
