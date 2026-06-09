#include<bits/stdc++.h>
using namespace std;
int a[15][3];
int visited[15]={0};
	int n;
	//start  end定义为最终降落时间可能出现的区间 ->不好， 
	
bool  dfs(int i,int start){
	
	if(i>n){
		return true;
	}
	
	for(int j=0;j<n;j++){
		if(visited[j]||a[j][0]+a[j][1]<start){
			continue;//此时不合法 
		}else{ 
			visited[j]=1;//你应当尽可能“早地”安排可行的降落。a[j][0]+a[j][1]不对 
			if(dfs(i+1,max(start,a[j][0])+a[j][2])){
//				visited[j]=0;
				return true;
			}
			visited[j]=0;//牢记回溯是在递归当前层回溯,先标记后递推,后递归回来判断条件后回溯 a(标记)->b->c
			//  c->b->a(回溯) 	
		}
	}
	return false;
	
}

int main(){
		int t;
		cin>>t;
		while(t--){
		
			cin>>n;
			int flag=1;
			for(int i=0;i<n;i++){
				for(int j=0;j<3;j++){
					cin>>a[i][j];
				}
			}
				if(dfs(1,0)){
					cout<<"YES"<<endl;
					flag=0;
					
				}
			
			if(flag){
				cout<<"NO"<<endl;
			}			
		}
		return 0;	
}
