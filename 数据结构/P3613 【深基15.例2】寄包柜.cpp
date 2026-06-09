#include<bits/stdc++.h>
#include<vector>
using namespace std;
int n,q,temp1,temp2,j,k,i;
/*struct hh{
	int ji;
	int ge;
}vector<struct> b;
int main()
{
	int n,q,temp1,temp2;
	cin>>n>>q;
	for(int i=0;i<n;i++){
		cin>>temp1;
		
		b.push_back(temp1);//存入和取出次数未知怎么搞?
		 
	}
}*/
int main()
{
	
	cin>>n>>q;
	vector<vector<int> >a(n+1);

	while(q--){
	
		cin>>temp1;
		if(temp1==1){
			cin>>i>>j>>k;
			//不用推入数据？
			//题目说了格子大小a[i].size未知 
		if(a[i].size()<j+1){
			a[i].resize(j+1);}
			a[i][j]=k;
			 	 		 
	}
		else{
			cin>>i>>j;
			cout<<a[i][j]<<endl;
		}
	}return 0;
}
