#include<bits/stdc++.h>
using namespace std;
int main()
{
//	double xishu[1001]={0};
	int k,l;
	cin>>k;
	while(k--){
		int a;
		double b;//对于系数相同的要相加 
		cin>>a>>b;
		xishu[a]+=b;
	}
	cin>>l;
	while(l--){
		int a;
		double b;//对于系数相同的要相加 
		cin>>a>>b;
		xishu[a]+=b;
	}
	//目前系数里面已经记录了A+B后的数组了
	//统计系数非0的个数
	int sum=0;
	for(int i=0;i<=1000;i++){
		if(xishu[i]!=0){
			sum++;
		}
	}
	cout<<sum;
//	从后往前遍历输出系数 
	for(int i=1000;i>=0;i--){
		if(xishu[i]!=0){
			printf(" %d %.1lf",i,xishu[i]);
		}
	} 
	
	
	return 0;
}
