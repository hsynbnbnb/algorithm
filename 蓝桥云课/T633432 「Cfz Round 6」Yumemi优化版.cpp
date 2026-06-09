#include<bits/stdc++.h>
using namespace std;
int main(){
   long long n,k;
   cin>>n>>k;
   long long ans;
   while(n--){
   	string a;
   	cin>>a;
   	 ans=1;
   	 int found;
   	for(char c:a){
   		 found=1;
   		if(c-'0'==0){//判断ans等于0（此时刚好也小于k，所以设置监控found） 
   			cout<<"kawaii"<<endl;
   			found=0;
   			break;
		   }}
		   //1 10
		   //260
		   //我明白了，当ans>k的时候，还要保证后面没有0的出现 
		for(char c:a){
			ans*=(c-'0');
		   if(ans>k&&found==1){
		   	cout<<"dame"<<endl;
		   	break;
		   }
	   }
	  if(ans<=k&&found==1){//判断ans没有0且小于k 
   	cout<<"kawaii"<<endl;
   }  
   }
  
	return 0;
} 
