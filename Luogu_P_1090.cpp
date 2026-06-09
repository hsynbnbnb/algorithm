#include<bits/stdc++.h>
using namespace std;
int n;
int a[10005];
priority_queue<int,vector<int>,greater<int>>q;//小根堆，小的放栈顶
int main(){
    cin>>n;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        q.push(x);
    }//每次 push：O(log n) 一共 n 次  共O(n log n)
    int ans=0;
    if(n==1){
        cout<<0;
        return 0;
    }
    while(q.size()!=1){//根据题目需要确定while条件，一般写栈都是while(!q.empty())
        int x=q.top();//优先队列实则是栈,因此用栈的语法写
        q.pop();
        int y=q.top();
        q.pop();
        q.push(x+y);
        ans+=x+y;
    }
    cout<<ans;
    return 0;
}

// | 题目         | 能不能随便合  | 正解                    |
// | ---------- | ------- | --------------------- |
// | **合并果子**   | ✅ 任意两堆  | **贪心 + 小根堆（Huffman）** |
// | **相邻石子合并** | ❌ 只能合相邻 | **区间 DP**             |
