#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;
    vector<int> b(n);  // 存储原始数组
    for(int i=0; i<n; i++){
        cin >> b[i];
    }
    
    long long cnt = 0;  // 用long long避免溢出
    
    // 暴力枚举所有可能的四元组(i,j,k,l)
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            // 先跳过i==j的情况（因为二元组(i,j)要求i≠j）
            if(i == j) continue;
            
            for(int k=0; k<n; k++){
                for(int l=0; l<n; l++){
                    // 核心条件：
                    // 1. k≠l（二元组(k,l)本身无要求，但四元组要求四个下标都不同）
                    // 2. i,j,k,l 四个下标互不相等
                    // 3. a_i 是 a_k 的因数，a_j 是 a_l 的因数
                    if(k == l) continue;
                    if(i == k || i == l || j == k || j == l) continue;
                    if(b[k] % b[i] == 0 && b[l] % b[j] == 0){
                        cnt++;
                    }
                }
            }
        }
    }
    
    cout << cnt << endl;
    return 0;
}
