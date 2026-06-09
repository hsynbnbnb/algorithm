#include<bits/stdc++.h>
using namespace std;
int main()
{long long p,ans=2;
 cin>>p;
 while(p){
 	if(p%2==0){
 		p/=2;
 		ans*=2;
	 }
	 else{
	 	ans*=ans;
	 	p--;
	 }}
printf("%lld",ans);
return 0;}

