/*include<bits/stdc++.h>
//#include<bits/stdc++.h> 已经包含了 math.h，因此 #include<math.h> 是多余的
using namespace std;
int main()
{
	for(int i=1;i<=2;i++){
		int m,n;
		scanf("%d,%d",&m,&n);
		long long a=pow(m,n);
		int b=a%1000;//m 和 n 的取值范围是 12 < m, n ≤ 130000000000，直接使用 pow 函数计算 m 的 n 次方会导致溢出，
		//因为结果可能会非常大，超出了 long long 类型的表示范围。
		cout<<b<<endl;
	}return 0;*/
	//快速幂算法
#include<stdio.h>
 
int main()
{
    long long int i,x,y,last;    /*变量last保存求X的Y次方过程中的部分乘积的后三位*/
    // 输入
    while(scanf("%lld,%lld",&x,&y)==2)
    {
        last=1;
        x %= 1000;        // 因为一个三位数的n次方的最后三位数只和这个数的最后三位数有关
        y %= 100;         // 因为可以发现这个是一个轮回，也就是说 (13,13)==(13,113)
        // 需要注意轮回的起始位置是13
        if(y < 13){
            y += 100;
        }
 
        // 核心计算
        for(i=0; i<y; i++)
            last = last * x % 1000;
 
        // 补充0
        if (last < 100){
            printf("0");
            if(last < 10){
                printf("0");
                if(last < 1){
                    printf("0\n");
                    continue;
                }
            }
        }
        printf("%d\n", last%1000); /*打印结果*/
 
    }
    return 0;
}
 
  #include<iostream>//c++标准头文件，可以使用cout,cin等标准库函数 
using namespace std;//命名空间，防止重名给程序带来各种隐患，使用cin,cout,stack,map,set,vector,queue时都要使用
long long fpow(long long a,long long b){//a是底数，b是指数 
	long long ans=1;//初始化答案为1
	while(b){//当指数不为0时执行
		if(b%2==0){//指数为偶数时，指数除以2，底数乘以底数
			b/=2;
			a*=a; 
		}else{//指数为奇数时，分离指数，ans乘以底数
			ans*=a; 
			b--;
		}
	} 
	return ans;//ans就是答案 
}
int main(){
	long long n,m;
	cin>>n>>m;
	cout<<fpow(n,m)<<endl;
}

