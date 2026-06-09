#include<stdio.h>
#include<string.h>
#include<math.h>
int sushu(int n);
int main()
{ char sp[10];int count[105]={0};
scanf("%s",sp);
int n=strlen(sp),i;
for(i=0;i<n;i++){
	count[sp[i]-'a']++;/*（int）sp[i]记录的是ascII码值，这样你count记录的值在内存中并不是连续的 */
}
int max=-1;
int min=999999;
for(i=0;i<100;i++){
	if(count[i+1]>count[i]){
		max=count[i+1];
	} if(count[i]>0&&count[i]<min) {
	min=count[i];}
	}
	
	
	/*if(count[i+1]<count[i]){
		min=count[i+1];*/
	/*打擂台可以放在同一个循环里面,此处count里面因为最小值是0,所以加上count[i]>0即可，不要想着去找第二小的值咯！*/ 

int A=max-min;
if(sushu(A)){
	printf("Lucky Word\n");
	printf("%d\n",A);
}else{
	printf("No Answer\n");
		printf("0\n");
}
return 0;}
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

