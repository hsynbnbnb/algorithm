#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        long long n;
        cin >> n;
        int q;
        cin >> q;

        long long cengshu[64]; // 改成 64
        long long sum[64];

        // 只处理到 63 层
        for(int i = 1; i <= 63; i++){
            cengshu[i] = 1LL << (i - 1);
            sum[i] = (1LL << i) - 1;
        }

        // 二分区间改正确（右开）
        int it = lower_bound(sum + 1, sum + 64, n) - sum;

        while(q--){
            long long x;   // 改成 long long
            cin >> x;

            if(x == 1){
                cout << 1 << '\n';
                continue;
            }

            int it1 = upper_bound(cengshu + 1, cengshu + 64, x) - cengshu - 1;

            if(it == it1){ 
                // 最后一层
                cout << n - ((1LL << (it1 - 1)) - 1) << '\n';
            } 
            else {
                cout << (1LL << (it1 - 1)) << '\n';
            }
        }
    }

    return 0;
}
