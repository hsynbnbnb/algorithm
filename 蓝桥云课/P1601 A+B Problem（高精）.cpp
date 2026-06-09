#include<bits/stdc++.h>
using namespace std;
int main()
{
	string a;
	string b;
	cin>>a>>b;
	int x=a.size();
	int y=b.size();
	//让两个字符串位数相同（补0） 	a:2211	b:0011
	int mx=max(x,y);
//	for(int i=mx;i>=0;i--){
//		if(a[i])
//	}不妨直接用长度来当作变量进行循环
while(a.size()<mx) {
	a='0'+a;//字符串拼接，注意顺序不能出错 
} 
while(b.size()<mx) {
	b='0'+b;
} 
int jinwei=0;
string ans="";//注意初始化空串 
for(int i=mx-1;i>=0;i--){
	int j=a[i]-'0';
	int k=b[i]-'0';
	int sum=j+k+jinwei;
	jinwei=sum/10;
	int c=sum%10;
	char ch=c+'0';
//	ans[i]=ch;//你这里i从mx-1开始，越界了，所以不能用赋值的方式给ans赋值 
ans=ch+ans;
}
if(jinwei!=0){
	ans='1'+ans;
}	

cout<<ans;
return 0;
}
