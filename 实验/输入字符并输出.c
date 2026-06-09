#include<stdio.h>
int main()
{int a,i;
char ch;
	a=1;
	printf("Enter 8 characters:");
	for(i=1;i<=8;i++){
		ch=getchar();
		while(ch == '\n') 
            ch = getchar();
		if(a==1){
			putchar(ch);
			a=2;
		}else{putchar('-');
		putchar(ch);			
		}
	}
	return 0;
}	
