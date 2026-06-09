#include<stdio.h>
#include<math.h>
/*int is_Mersenne_prime(int n){
	
	int i;
	for(i=0;i<100000000;i++)
	if((n==pow(2,i)-1)&&(sushu(n))){/*如果这个条件不成立，就会立即执行else中的return 0;语句
		return 1;
	}else{return 0;
	}
	
}*/
int is_Mersenne_prime(int n){
	
	int i;
	int flag=0;
for(i=0;i<100000000;i++){
if(n==pow(2,i)-1){
	flag=1;
	break;
}}
if((flag==1)&&(sushu(n))){
	return 1;
}else{return 0;
}}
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

    scanf("%d", &n);
    printf("%s", is_Mersenne_prime(n) ? "YES" : "NO");

    return 0;
}

