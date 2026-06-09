#include<bits/stdc++.h>
using namespace std;
int core(int x) {
    int res = 1;
    for (int j = 2; j * j <= x; j++) {
        int cnt = 0;
        while (x % j == 0) {
            x /= j;
            cnt++;
        }
        if (cnt % 2 == 1) {
            res *= j;
        }
    }
    // 如果最后剩下一个 >1 的质因子，它的指数一定是 1（奇数）
    if (x > 1) res *= x;
    return res;
}

int main(){
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    // vector<int>b(n);
    // for(int i=0;i<n;i++){
    //     b.push_back(a[i]);
    // }//之前的
    vector<int> b = a;   // 直接复制
    unordered_map<int,int>mp;
    sort(a.begin(),a.end());
    for(int i=0;i<n;i++){
        mp[b[i]]=core(b[i]);
    }
    for(int i=0;i<n;i++){
        if(mp[a[i]]!=mp[b[i]]){//一开始就已经根据 core 把所有元素分成了若干个集合，即mp，比如core(1)可以为xxx xxx  core(2) 可以为 xxx xxx
//题目要做的，只是在验证 a[i] 和 b[i] 是否属于同一个集合。
            cout<<"NO"<<endl;
            return 0;
        }
    }
    cout<<"YES"<<endl;
    
    return 0;
}
//对于 core 相同的元素，任意两个之间都可以直接交换，因此这些元素在交换图中构成一个完全连通子图（连通分量），而连通分量内的元素可以实现任意排列。
// Q6
// 为什么只需要检查 core(A[i]) == core(B[i])，而不需要模拟交换？  
// Q7
// 如果存在某个位置 i，使得 core(A[i]) ≠ core(B[i])，为什么一定不可能完成排序？ 
// 位置 i 最终必须放 B[i]

// 但 B[i] 和 A[i] 不在同一个交换集合

// 而：

// 交换集合是固定的

// 不会因为你多交换几次就扩大

// 👉 这个位置从一开始就是“不可达的”

// 这就是 “一定不可能” 的原因。