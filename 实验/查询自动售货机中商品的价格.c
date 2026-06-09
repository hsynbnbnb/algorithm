#include<stdio.h>
int main()
{
	printf("【1】Select crisps\n"); 
	printf("【2】Select popcorn\n"); 
	printf("【3】Select chocolate\n"); 
	printf("【4】Select cola\n"); 
	printf("【0】Exit\n");
	int price,choose;
	scanf("%d",&choose);
	switch(choose){
		case 1: price=3.0;break;
		case 2: price=2.5;break;
		case 3: price=4.0;break;
		case 4: price=3.5;break;
		default: price=0.0;break;
	}
	printf("price=%d\n",price);/*price被定义为int类型，整数类型无法存储小数部分，更无法保留小数位数。*/
	printf("Thanks to using\n");
	return 0;
}
