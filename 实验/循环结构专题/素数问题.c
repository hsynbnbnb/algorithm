#include<stdio.h>
int main()
{
	int m,n,i,flag,k,count;
	double limit;
	printf("Enter m n");
	scanf("%d%d",&m,&n);
	for(i=m;i<=n;i++){
		if(i<=1){/*注意i=1i=2要讨论*/ 
			flag=0;
		}else if(i==2){
		flag=1;}else{limit=sqrt(i)+1;flag=1;
			for(k=2;k<=limit;k++){/*此处原理为判断i是否能被 2到根号i之间的数整除*/ 
				if(i%k==0){ /*i和k的方向别反，谁除以谁要留意*/ 
					flag=0;
					
				}
				
			}
		}if(flag==1){printf("%6d",i); count++;/*先判断，后打印 ,使用变量flag+if进行赋值判断*/
		}if(count%10==0)printf("\n");/*先判断，后分行 ,使用变量count计数+if进行判断*/
		
	}return 0;
	
	
	
	
 } 
