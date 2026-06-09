#include<bits/stdc++.h>
using namespace std;
bool zhishu(int n){
	for(int i=2;i*i<=n;i++){
		if(n%i==0){
			return false;
		}
	}return n>=2;
}
int main()
{
	while(true){
		int n,d;
		cin>>n>>d;
		if(n<0){
			break;
		}
		if(!zhishu(n)){//若还没reverse就不是质数了，输出NO 
			cout<<"No"<<endl;
		}else{
			//将当前进制转换成字符串如23 ->10111  变成11101
			string s="";//先按进制将十进制转化成对应进制的字符串 
			 while(n){
			 	s+=(n%d+'0');//数字->字符用+'0'，相反用-'0' 
			 	n/=d;
			 }
//			 int val=stoi(s);
			int val=0;
			for(int i=0;i<s.size();i++){
				val=val*d+(s[i]-'0');
			}
			 if(zhishu(val)){
			 	cout<<"Yes"<<endl;//我靠大小写没符合要求 
			 }else{
			 	cout<<"No"<<endl;
			 }
			 
		}	
	}return 0;
	
}
