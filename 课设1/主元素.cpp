#include<bits/stdc++.h>
using namespace std;
int main()
{
int n,j;
	while(scanf("%d",&n)!=EOF){	
	int count[100005],x,max=-1;
	memset(count,0,sizeof(count));//memset的复杂度是o（n）而快排的方法不需要初始化数组， 
		for(int i=1;i<=n;i++){
			cin>>x;
			count[x]++;
			if(count[x]>max){
				max=count[x];
				j=x;
			}
		}
	//	int m=*max_element(count,count+100);
		if(max>n/2){
			cout<<j<<endl;
		}else{
			cout<<"-1"<<endl;
		}
	}return 0;
}
