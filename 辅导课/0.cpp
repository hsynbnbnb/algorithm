#include <bits/stdc++.h>
using namespace std;

const int MOD = 1777777777;
const int MAX_XOR = 8192;  // 因A[i] < 8192，异或结果范围为0~8191

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    vector<int> A(t);
    for (int i = 0; i < t; ++i) {
        cin >> A[i];
    }

    vector<long long> cnt(MAX_XOR, 0);  // 记录前缀异或值出现的次数
    cnt[0] = 1;  // 初始前缀0出现1次（prefix[0] = 0）
    int current_xor = 0;
    long long result = 1;

    for (int num : A) {
        current_xor ^= num;  // 更新当前前缀异或值

        // 遍历所有可能的前缀异或值x，计算current_xor ^ x的贡献
        for (int x = 0; x < MAX_XOR; ++x) {
            if (cnt[x] == 0) continue;
            int xor_val = current_xor ^ x;
            // 有cnt[x]个子数组的异或值为xor_val，累乘xor_val^cnt[x]
            for (int i = 0; i < cnt[x]; ++i) {
                result = (result * xor_val) % MOD;
            }
        }

        // 更新当前前缀异或值的出现次数
        cnt[current_xor]++;
    }

    cout << result << endl;

    return 0;
}
