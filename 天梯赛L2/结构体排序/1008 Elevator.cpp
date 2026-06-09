#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int up=0;
	int down=0;
	int mid=n*5;
	int a[105]={0};
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	//让第1位设置为0，便于计算
	//0 2 3 1 
	for(int i=1;i<=n;i++){
		int x=a[i]-a[i-1];
		if(x>0){
			up+=x*6;
		}
		else if(x<0){
			down+=x*-4;
		}
	}
	int ans=up+down+mid;
	cout<<ans;
	return 0;
}
