#include <bits/stdc++.h>
using namespace std;

const int MOD = 10007;

// 快速幂：计算 (base^exponent) mod MOD，用于费马小定理求逆元
long long qpow(long long base, long long exponent) {
    long long res = 1;
    base %= MOD; // 先取模，避免溢出
    while (exponent > 0) {
        if (exponent % 2 == 1) {
            res = (res * base) % MOD;
        }
        base = (base * base) % MOD;
        exponent /= 2;
    }
    return res;
}

// 求 x 在模 MOD 下的逆元（MOD是质数）
long long mod_inv(long long x) {
    return qpow(x, MOD - 2);
}

int main() {
    string s;
    cin >> s;
    vector<long long> c; // 存储所有常数项 c_i（已转换为模 MOD 的值）
    int n = s.size();
    int i = 0;

    // 步骤1：解析输入，提取所有带符号常数项
    while (i < n) {
        // 处理符号
        int sign = 1;
        if (s[i] == '+' || s[i] == '-') {
            sign = (s[i] == '+') ? 1 : -1;
            i++;
        }
        // 处理数字（支持多位数，如 +12、-34）
        long long num = 0;
        while (i < n && isdigit(s[i])) {
            num = num * 10 + (s[i] - '0');
            i++;
        }
        // 转换为模 MOD 的值（处理负数：加 MOD 再取模，确保为正数）
        long long val = (sign * num) % MOD;
        if (val < 0) val += MOD;
        c.push_back(val);
    }

    int m = c.size();
    if (m == 0) { // 无常数项（异常输入）
        cout << 0 << endl;
        return 0;
    }
    if (m == 1) { // 只有一个因子 (x+c1)，一次项系数为 0（因为展开是 x + c1，x^1 系数是 1？不！）
        // 注意：(x+c1) 的一次项系数是 1？不！多项式 (x+c1) 的展开式是 x^1 + c1*x^0，所以一次项系数是 1！
        cout << 1 % MOD << endl;
        return 0;
    }

    // 步骤2：计算所有 c_i 的总乘积 total_prod（模 MOD）
    long long total_prod = 1;
    for (auto val : c) {
        total_prod = (total_prod * val) % MOD;
    }

    // 步骤3：计算一次项系数 = sum(total_prod * inv(val) mod MOD) （模 MOD）
    long long ans = 0;
    for (auto val : c) {
        // 模运算下，除法 total_prod / val 等价于 total_prod * inv(val) mod MOD
        long long inv_val = mod_inv(val);
        long long contrib = (total_prod * inv_val) % MOD;
        ans = (ans + contrib) % MOD;
    }

    // 确保结果非负（虽然计算过程中已处理，但保险起见）
    ans = (ans + MOD) % MOD;
    cout << ans << endl;

    return 0;
}