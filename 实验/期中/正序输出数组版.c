#include<stdio.h>
int main()
{
	int arr[32765];
	int num;
	scanf("%d",&num);
	/*while(n>0){
		arr[]=n%10;
		n/10;
	}*/
	int j,i=0;
    while (num > 0) {
        arr[i] = num % 10;
        num /= 10;
        i++;
    }
    for(j=i-1;j>=0;j--){
    	printf("%d",arr[j]);
    	printf(",");
	}return 0;
}
