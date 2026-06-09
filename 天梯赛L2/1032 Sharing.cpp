#include<bits/stdc++.h>
using namespace std;
struct node{
	char id;
	int next;
}n[100000];
int main()
{
	
	string h1,h2;
	int k;
	cin>>h1>>h2>>k;

	//输入问题：地址是字符串而不是整数 
	while(k--){
		string h;
		cin>>h;
		int i=stoi(h);
		cin>>n[i].id>>n[i].next;
	}	if(h1=="-1"||h2=="-1"){
		cout<<"-1";
		return 0;//特殊情况直接返回return 0，不需要设置什么flag变量控制后续输出了 
	}
	int x=stoi(h1);
	int y=stoi(h2);
	while(x!=y){
		if(x==-1){
			x=stoi(h2);
		}
		if(y==-1){
			y=stoi(h1);
		}
		x=n[x].next;
		y=n[y].next;
	}
	//输出时需要前导0 不需要对数字进行修改了（什么改成字符串加前导0）直接用print 
//	cout<<x;
	if(x==-1){
		cout<<"-1";
	}
	else{
	printf("%05d",x);}
	return 0;
}
