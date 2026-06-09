
#include<bits/stdc++.h>
using namespace std;

int main()
{
	vector<int> b;
	int n,m,temp1,temp2;
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>temp1;
		b.push_back(temp1);
	}
	for(int i=0;i<m;i++){
		cin>>temp2;
		cout<<b[temp2-1]<<endl;//不要忘记下标-1 
	}
	return 0; 
}
