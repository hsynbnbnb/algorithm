#include<bits/stdc++.h>
using namespace std;
int main(){
   unsigned	long long n,k;
	cin>>n>>k;
	for(int i=0;i<n;i++){
		unsigned long long sum, a;
         sum=1;
		cin>>a;
		while(a){
			int x=a%10;
			sum*=x;
			a/=10;
		}
		if(sum<=k){
			cout<<"kawaii"<<endl;
			
		}else{
			cout<<"dame"<<endl;
		}
	}
	return 0;
} 
