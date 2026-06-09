#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,m,k;
	cin>>n>>m>>k;	
	while(k--){
	stack<int>a;	//每次都要对栈初始化 
	int need=1;
	int flag=1;
	for(int i=0;i<n;i++){
		int x;
		cin>>x;
		
		if(x==need){
			need++;
		}
		else{
			while(!a.empty()&&a.top()==need){
				need++;
				a.pop();
			}
			a.push(x);
			if(a.size()>m){
				flag=0;
				continue;//这个地方必须要把x全部输进去,不然程序就会阻塞，不像力扣里面是直接输入好的，所以不能break 
			}
		}}
	while(!a.empty()&&a.top()==need){
				need++;
				a.pop();
			}
		if(flag&&need==n+1){//你不能只有flag=1就输出yes，那你意思说没有爆栈现象就会输出yes 
			cout<<"YES"<<endl;
		}else{
			cout<<"NO"<<endl;
		}	}
	return 0;
}
