#include<stdio.h>
int main()
{
	int n,i,blank,digit,number;
	char ch;
	blank=number=digit=0;
	printf("请输入%d个字符\n",n);
	scanf("%d",&n);
	
	for(i=1;i<=n;i++){
		ch=getchar();/*ch要进行定义*/ 
		switch(ch){	
		case ' ':blank++;break;
		case '\n':digit++;break;/*怎么表示取的是数字？*/ 
		case '0':case '1': case '2': case'3':case'4': case'5': case'6': case'7':case'8':case '9':number++;break;}
	}
	printf("blank=%d digit=%d number=%d",blank,digit,number);
	return 0;
}
