#include<stdio.h>
struct st{
	char name[100];/*name定义错误*/ 
	int a;
	int b;
	int c;
}stu[11];
int main()
{
	int n;
	scanf("n=%d",&n);
	for(int i=0;i<n;i++){
		scanf("%s %d %d %d",stu[i].name,&stu[i].a,&stu[i].b,&stu[i].c);
	}/*输入字符串的地址不要加分号！*/ 
	/*	for(int i=0;i<n;i++){
		scanf("%d",&stu[i].a);
	}
		for(int i=0;i<n;i++){
		scanf("%d",&stu[i].b);
	}
		for(int i=0;i<n;i++){
		scanf("%d",&stu[i].c);
	}*/
	for(int j=0;j<n;j++){
		/*printf("%s\n",stu[j].name);
		printf("%.2d\n",stu[j].a+stu[j].b-stu[j].c);*/
		printf("%s:%.2f\n", stu[j].name, (float)(stu[j].a + stu[j].b - stu[j].c));
	}return 0;
}
