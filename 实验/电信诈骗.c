#include<stdio.h>
int main()
{
	/*int n, m,i;
    scanf("%d %d", &n, &m);
    for ( i = n; i <= m; i++) {
    	if(i==n){
    		 printf("一、电信网络诈骗之仿冒身份类\n");
		}
    	else if(i==n+1){
    		 printf("二、电信网络诈骗之购物类\n");
		}
    	
    	
    	
	}*/
	
	int n,m,i;
		scanf("%d %d", &m, &n);
	for(i=m;i<=n;i++){
	/*	scanf("%d",&i);*//*在for循环中的scanf("%d",i);是错误的。scanf函数用于读取用户输入，它的第二个参数应该是变量的地址。这里应该改为scanf("%d", &i);，但是在这个场景下，这个scanf是多余的，因为你已经在for循环之前读取了m和n来确定循环范围，循环内部不需要再读取i。*/
		switch (i) {
        case 1:
            printf("一、电信网络诈骗之仿冒身份类\n");
            break;
        case 2:
            printf("二、电信网络诈骗之购物类\n");
            break;
        case 3:
            printf("三、电信网络诈骗之活动类\n");
            break;
        case 4:
            printf("四、电信网络诈骗之利益诱惑类\n");
            break;
        case 5:
            printf("五、电信网络诈骗之虚构意外类\n");
            break;
        case 6:
            printf("六、电信网络诈骗之日常生活消费类\n");
            break;
        case 7:
            printf("七、电信网络诈骗之钓鱼木马病毒类\n");
            break;
        case 8:
            printf("八、电信网络诈骗之提供特定服务类\n");
            break;
        case 9:
            printf("九、电信网络诈骗之其他新型违法类\n");
            break;
        default:
            break;
    }
		
		
		
		
		
		
	}
	
	
	
	
	
	return 0;
	
}

