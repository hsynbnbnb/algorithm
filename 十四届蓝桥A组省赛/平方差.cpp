#include<bits/stdc++.h>
using namespace std;
const int MAXN=10500;
string _minus(string a, string b)
{
	int na[MAXN] = {0}, nb[MAXN] = {0}, ans[MAXN] = {0};
	string diff;
	
	if((a < b && a.size() <= b.size()) || b.size() > a.size())
		return "-" + _minus(b, a);
	
    for(int i = a.size(); i > 0; i --)na[i] = a[a.size() - i] - '0';
    for(int i = b.size(); i > 0; i --)nb[i] = b[b.size() - i] - '0';
    
	int maxl = max(a.size(), b.size());
	
	for(int i = 1; i <= maxl; i ++)
	{
		if(na[i] < nb[i])
		{
			na[i + 1] --;
			na[i] += 10;
		}
		ans[i] = na[i] - nb[i];
	}
	while(ans[maxl] == 0)maxl --;//防止减后降位，多输出若干0
	if(maxl < 1)return "0";
	for(int i = maxl; i > 0; i --)diff += ans[i] + '0';//数组转化为字符串。 
	return diff;
}
string chengfa(string&a,string&b){
	vector<char>stra(105);
	 vector<char>strb(105);
	 vector<int>c(212);
	 string ans="";
	int a1=a.size();
	int b1=b.size();
	for(int i=1;i<=a1;i++) stra[i]=a[a1-i];
	for(int i=1;i<=b1;i++) strb[i]=b[b1-i];
	for(int i=1;i<=b1;i++){
		for(int j=1;j<=a1;j++){
			c[i+j-1]+=(stra[j]-'0')*(strb[i]-'0');
		}
	}
	for(int i=1;i<=a1+b1;i++){
		if(c[i]>9){
			c[i+1]+=c[i]/10;
			c[i]=c[i]%10;
		}
	} 
	int len=a1+b1;
	while(c[len]==0&&len>1) len--;
	for(int i=len;i>=1;i--){
		ans.push_back(c[i]+'0');
	}
	return ans;
}


int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	string a,b;
	cin>>a>>b;
	if(a==b){
		cout<<'0';
		return 0;}
	if(a[0]=='-'){
		a.erase(0,1);
	}
	if(b[0]=='-'){
		b.erase(0,1);
	}
		string c=chengfa(a,a);
		string d=chengfa(b,b);
		cout<<c<<" "<<d<<endl;
	 	cout<<_minus(c,d);
	return 0;
}
//20 10  300  
//2 2 0
//5 4 9
//-10 -10  0
//4 5  -9
//-5 -4 9
