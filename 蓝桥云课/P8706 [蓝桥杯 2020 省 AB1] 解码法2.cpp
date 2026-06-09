//转变思路，直接输出字符串里的字母而不是改变整个字符串后输出

#include<bits/stdc++.h>
using namespace std;
int main()
{
	string s;
	cin>>s;
	for(int i=0;i<s.size();i++)    {
	
	if(s[i]>='A'&&s[i]<='z'){
		cout<<s[i];
	}
		//s.size()不包含最后的\0 
         if(s[i]>='0'&&s[i]<='9'){
         	int x=s[i]-'0';
         	for(int j=0;j<x-1;j++){
         		cout<<s[i-1];
			 }
		 }}
		 return 0;
 } 
