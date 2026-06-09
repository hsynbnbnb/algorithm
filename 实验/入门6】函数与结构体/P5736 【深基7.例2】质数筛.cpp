#include<stdio.h>
#include<math.h>
int sushu(int n){
	if(n<=1){
		return 0;
	}else if(n==2){
		return 1;
	}  int limit = sqrt(n)+1;
    int i;
    for (i = 2; i <= limit; i++) {
        if (n % i == 0) {
            return 0;
        }/*一旦return语句执行,for循环会终止，整个sushu函数都会停止执行*/
    }
    return 1;/*如果循环都没有结束，则返回1*/ 
}
int main()
{
	int n;
	int a[105];
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(int i=0;i<n;i++){
		if(sushu(a[i])){
			printf("%d ",a[i]);
		}
	}return 0;
}
