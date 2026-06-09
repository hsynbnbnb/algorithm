#include<bits/stdc++.h>
using namespace std;
int main()
{
	string a;
	cin>>a;
	unordered_map<int,int>mp1;
	unordered_map<int,int>mp2;
	for(int i=0;i<a.size();i++){
		int x=a[i]-'0';
		mp1[x]++;
	}//统计输入的字符串中字符的出现的个数 
	//高精度乘法模拟
	string s="";
	int carry=0;
	for(int i=a.size()-1;i>=0;i--){
		int q=(a[i]-'0')*2+carry;
		int b=q%10;
		carry=q/10;
//		s=s+(b+'0');
		char c=b+'0';
		s=c+s;
	}
	if(carry){
		char j=carry+'0';
		s=j+s;
	}
	for(int i=0;i<s.size();i++){
		int x=s[i]-'0';
		mp2[x]++;
	}
//	for(auto p)
	//哈希表遍历比较大小 ,因为键是一样的，所以直接一层循环遍历键 
	int flag=1;
	for(int c=0;c<=9;c++){
		if(mp1[c]!=mp2[c]){
			flag=0;
			break;
		}
	}
	if(flag){
		cout<<"Yes"<<endl;
	}else{
		cout<<"No"<<endl;
	} 
	
	 cout<<s<<endl;
	 return 0;
}
