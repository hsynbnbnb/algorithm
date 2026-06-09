/*#include<bits/stdc++.h>

using namespace std;
struct yao{
    int t;
    int value;
    double ave;
}yao[105];

// 从大到小排序的比较函数
int cmp(const void *a, const void *b) {
    struct yao *ya = (struct yao *)a;
    struct yao *yb = (struct yao *)b;
    if (ya->ave < yb->ave) return 1;
    if (ya->ave > yb->ave) return -1;
    return 0;
}

int main()
{
    int tot, m, ans = 0;
    cin >> tot >> m;
    for(int i = 1; i <= m; i++){
        cin >> yao[i].t >> yao[i].value;
        yao[i].ave = (double)yao[i].value / yao[i].t;
    }
    // 修正 qsort 第三个参数
    qsort(yao + 1, m, sizeof(struct yao), cmp);
    for(int i = 1; i <= m; i++){
        // 修正判断条件
        if(tot >= yao[i].t){
            ans += yao[i].value;
            tot -= yao[i].t;
        }
    }
    cout << ans << endl;
    return 0;
}*/
#include<bits/stdc++.h>
using namespace std;
int main(){
	int dp[1005][1005],t[1005],v[1005];	
int tot, m, ans = 0;
cin >> tot >> m;
 for(int i = 1; i <= m; i++){
 	cin>>t[i]>>v[i];
 }
 for(int i = 1; i <=m; i++){
 for(int j=0;j<=tot;j++){
 	if(j<t[i]){//判断条件 
 		dp[i][j]=dp[i-1][j];//出现i-1决定了i从1开始 
	 }else{
	 	dp[i][j]=max(dp[i - 1][j], dp[i - 1][j - t[i]] + v[i]);//比较大小 
            }
	 
 }}cout<<dp[m][tot];
 return 0;}
 
 
 
 
 




