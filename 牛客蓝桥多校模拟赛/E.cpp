//内存超限!!,原因是把所有的可能存入了ans,ans会爆炸!! 
//#include<bits/stdc++.h>
//using namespace std;
//vector<int>path;
//vector<vector<int>>ans;
//set<vector<int>>ans1;
////全排列
//int n,sum;
//int vis[13];
//int c[13][13];
//void init(){
//	for(int i=0;i<13;i++){
//		c[i][0]=1;
//		c[i][i]=1;
//	}
//	for(int i=2;i<13;i++){
//		for(int j=1;j<i;j++){
//			c[i][j]=c[i-1][j-1]+c[i-1][j];
//		}
//	}
//}
//bool pd(vector<int>&a){
// 	int sum1=0;
// 	for(int i=0;i<n;i++){
// 		sum1+=a[i]*c[n-1][i];
//	 }
//	 return sum1==sum?true:false;
//}
//void dfs(){
//	if(path.size()==n){
//		ans.push_back(path);
//		return;
//	}
//	for(int i=1;i<=n;i++){
//		if(vis[i]) continue;
//		vis[i]=1;
//		path.push_back(i);
//		dfs();
//		vis[i]=0;
//		path.pop_back();
//	}
//} 
//int main(){
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//	cin>>n>>sum;
//	init();
//	dfs();
//for(int i=0;i<ans.size();i++){
//	if(pd(ans[i])){
//		ans1.insert(ans[i]);
//	}
//}
//auto it=ans1.begin();
//vector<int>l=*it;
//for(int i=0;i<l.size();i++){
//	cout<<l[i]<<" ";
//}
//	return 0;
//}
////	deque<int>q=a;
////	deque<int>q(a.begin(),a.end());
////	while(q.size()!=1){
////		int h1=q.front();
////		q.pop_front();
////		int h2=q.front();
////		q.push_back(h1+h2);
////	}
////	return q.front()==sum?true:false;
////杨辉三角直接判断 
#include<bits/stdc++.h>
using namespace std;
int n, sum;
int c[13][13];
int vis[13];
vector<int> path;
bool found = false;
void init() {
    for(int i = 0; i < 13; i++) {
        c[i][0] = c[i][i] = 1;
    }
    for(int i = 2; i < 13; i++) {
        for(int j = 1; j < i; j++) {
            c[i][j] = c[i-1][j-1] + c[i-1][j];
        }
    }
}

// 在DFS过程中直接计算
//void dfs(int step,int cur_sum){
//	if(found) return;
//	if(cur_sum>sum) return;
//		if(step==n){
//			if(sum==cur_sum){
//				for(int x:path) cout<<x<<" ";
//				found=true;
//			}
//			return;
//		}
//		for(int i=1;i<=n;i++){
//		if(vis[i]) continue;
//		vis[i]=1;
//		path.push_back(i);
//		dfs(step+1,cur_sum+i*c[n-1][step]);
//		vis[i]=0;
//		path.pop_back();
//		//	sum1+=a[i]*c[n-1][i];
//	}
//}
bool dfs(int step,int cur_sum){
	if(cur_sum>sum) return false;
		if(step==n){
			if(sum==cur_sum){
				for(int x:path) cout<<x<<" ";
				return true;
			}
			return false;
		}
		for(int i=1;i<=n;i++){
		if(vis[i]) continue;
		vis[i]=1;
		path.push_back(i);
		if(dfs(step+1,cur_sum+i*c[n-1][step]))return true;
		vis[i]=0;
		path.pop_back();
		//	sum1+=a[i]*c[n-1][i];
	}
	return false;//如果不加,会出现未定义行为,即输出不了答案 
	//比如有n = 3
//sum = 100   （一个根本不可能达到的值） 
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> sum;
    init();
	dfs(0,0);

    return 0;
}
