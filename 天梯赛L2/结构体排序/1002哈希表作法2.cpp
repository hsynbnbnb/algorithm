#include<bits/stdc++.h>
using namespace std;
int main()
{
//	double xishu[1001]={0};
//map写法
	map<int,double>xishu; 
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
		if(xishu[a]==0){
			xishu.erase(a);//细节啊，如果A+B后系数为0就要从哈希表里删掉 
		}
	}
	//目前系数里面已经记录了A+B后的数组了
	//统计系数非0的个数
	cout<<xishu.size();
//	从后往前遍历输出系数,由于map是升序排序，两种方法，一种是排序,一种是从后往前遍历 
	for(auto it=xishu.end();it!=xishu.begin();){
		--it;//不能把it放括号里面，因为刚开始end（）指向最后一个元素的后面一个位置 
		printf(" %d %.1lf",it->first,it->second);
	}
	
	
	return 0;
}
