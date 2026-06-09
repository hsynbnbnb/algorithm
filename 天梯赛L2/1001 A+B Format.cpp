#include<bits/stdc++.h>
using namespace std;
int main()
{//数据在10的6次方不需要高精模拟 
	int a,b;
	cin>>a>>b;
	int c=a+b;
	string s=to_string(c);
	int n=s.size();
	//由于负数前面有个负号，不妨将正负数分开处理 
//	if(c<0){
//		int cnt=0;
//	for(int i=1;i<n;i++){
//		if(cnt==3){
//			s[i+1]=s[i];
//			s[i]=',';
//			cnt=0;
//		}
//		cnt++;
//	}
//	}
//	if(c>=0){
//		for(int i=0;i<n;i++){
//			if(cnt==3){
//			s[i+1]=s[i];
//			s[i]=',';
//			cnt=0;
//		}
//		cnt++;
//		}
//	}
//12345          
	string res="";
	int cnt=0;
	if(c>=0){
	for(int i=n-1;i>=0;i--){
		res=s[i]+res;
		cnt++;
		if(cnt==3&&i!=0){
			res=','+res;
			cnt=0;
		}
	}}
	if(c<0){
		
		for(int i=n-1;i>=1;i--){
		res=s[i]+res;
		cnt++;
		if(cnt==3&&i!=1){
			res=','+res;
			cnt=0;
		}
	}res='-'+res;
	}
	cout<<res;
	return 0;
}
