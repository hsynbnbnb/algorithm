#include <stdio.h>

int compute(int n, char ch); 

int main(void)
{
    int n,result;
    char ch;
    scanf("%d%c",&n,&ch);
    result = compute(n,ch);  
    if(result == -1)
        printf("Error\n");
    else
        printf("result=%d\n",result);
    return 0;
}

int compute(int n, char ch){
	int d,result;
	if(ch=='+'){ result=0; 
		while(n>0){
			d=n%10;
			n/=10;
			result+=d;			
		}
		
	}else if(ch=='*'){ result=1;
		while(n>0){
			d=n%10;
			n/=10;
			result*=d;			
		}
	}else {
		result=-1;
	}
	
	return result;
}
