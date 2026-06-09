#include<stdio.h>
int main()
{
	int n,i,m;
	/*int arr[1000];
	scanf("%d",&n);
	for(i=0;i<n;i++){
		scanf("%d",);
	}
	int max=0;
	for(i=0;i<n;i++){
		if(arr[i]>max){
			max=arr[i];
		}
	}printf("%d",max);
	return 0;	
}*/
scanf("%d",&n);
int max=0;
int yuan;
for(i=0;i<n;i++){
	scanf("%d",&m);
	int b=re(m);
	if(b>max){
		max=b;
		yuan=m;
	}
}printf("%d",yuan);
return 0;}
int re(int num) {
    int reversed = 0;

    if (num <= 9) {
        reversed = num;
    } else {
        int remainder;
        while (num > 0) {
            remainder = num % 10;
            reversed = reversed * 10 + remainder;
            num /= 10;
        }
    }

    return reversed;
}







/*void re(int num){传不回参数
	if(num<=9){
		printf("%d",num);
	}else{
		printf("%d",num%10);
		re(num/10);
	}		
}*/
