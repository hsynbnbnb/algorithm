#include<stdio.h>

int main()
{struct student{
	char name[50];
	int age;
	int g;
}std[10];//结构体要写在主函数里面 
	int n;
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		scanf("%s %d %d",std[i].name,&std[i].age,&std[i].g);
	}
		for(int i=0;i<n;i++){
			if(std[i].g*1.2<=600){
			
		printf("%s %d %d",std[i].name,std[i].age+1,(int)(std[i].g*1.2));
		printf("\n");
		}//乘法也会类型转换， 
		else{
			printf("%s %d 600",std[i].name,std[i].age+1);//这里也要换行呀 
			printf("\n");
		}
	}
	return 0;
}
