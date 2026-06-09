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
	vector<pair<int,double>>mp(xishu.begin(),xishu.end());
	sort(mp.begin(),mp.end(),[](const pair<int,double>&a,const pair<int,double>&b){
		return a.first>b.first;
	});
	for(auto &p:mp){
		printf(" %d %.1lf",p.first,p.second);
	}
	
	
	return 0;
}
