#include<bits/stdc++.h>
#include<math.h>
using namespace std;
int main()
{
	int n;
	double d;
	cin>>n>>d;
	if(d>=0){
	
	double k=pow(2,n)*d;
	double a=k-(int)k;
	if(a>=0.5){
		cout <<(int)k+1; 
	}else{
		cout<<(int)k;
	}}
	else{
	double k=pow(2,n)*d;
	double a=k-(int)k;
	if(a>=0.5){
		cout <<(int)k; 
	}else{
		cout<<(int)k-1;
	}
	}
	return 0;
}
