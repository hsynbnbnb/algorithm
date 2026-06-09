#include<bits/stdc++.h>
using namespace std;

int l, n, k;
int a[100005];

bool check(int x) {
    int cnt = 0;
    for (int i = 1; i < n; ++i) {
        int distance = a[i] - a[i-1];
        if (distance > x) {
            // 计算所需间隔数（向上取整），再减1得到路标数
            int intervals = (distance + x - 1) / x;  // 等价于 ceil(distance / x)
            cnt += intervals - 1;
            if (cnt > k) return false;
        }
    }
    return cnt <= k;
}

int main() {
    cin >> l >> n >> k;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    int left = 0;       
    int right = l;      // 最大可能的空旷指数（初始为公路长度）
    while (left + 1 < right) {
        int mid = left + (right - left) / 2;
        if (check(mid)) {
            right = mid;  // 可行，尝试更小的指数
        } else {
            left = mid;   // 不可行，需要更大的指数
        }
    }
    cout << right << endl;
    return 0;
}
//这个计算是 “理论上的最优方案”（不依赖之前二分的结果，每次都是基于原始路标重新计算）
//二分的本质是 “猜测一个可能的空旷指数 x，然后判断：用最多 k 个新增路标，能否让所有相邻路标之间的距离都 ≤ x”。
//这道题并不是说每做一次二分就去插一个旗子（然后后面二分的时候去考虑插的这个棋子)，而是说在不同的空旷指数下，我们可以用多少个旗子满足这个空旷指数，如果不够就返回false对吗
