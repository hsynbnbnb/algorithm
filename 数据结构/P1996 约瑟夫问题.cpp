#include<bits/stdc++.h>
using namespace std;
int main()
{
	queue<int> a;
	int n,m;
	cin>>n>>m; 
	int num1=1,num2=0;
/*	for(int i=1;i<=n;i++){
		int d=i*m;
		if(d<n){
			a.push(d%m);
		}
	}
}*/
for(int i=1;i<=n;i++){
	a.push(i);
}
while(!a.empty()){
	if(num1%m==0){
		cout<<a.front()<<" ";
		a.pop();
		num1=1;
	}else{
		a.push(a.front());
		a.pop();
		num1++;
	}
	
	
	
	
}
return 0;}
