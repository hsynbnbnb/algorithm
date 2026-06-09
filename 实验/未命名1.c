/*#include<stdio.h>
int main()
{
	int ch=0;
	while(ch=getchar()!=EOF){
		purchar();
	}
	return 0;
}*/
#include<stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    if(a>=0){
        printf("%d",a%10);
    }else{
        printf("%d",a%10*-1);
    }
    return 0;
}
