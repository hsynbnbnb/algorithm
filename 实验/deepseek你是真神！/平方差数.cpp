#include <iostream>
using namespace std;

// 计算小于等于 x 的平方差数的数量
long long compute_count(long long x) {
    long long odd_count = 0;
    if (x >= 3) {
        odd_count = (x - 3) / 2 + 1;
    }
    long long four_count = 0;
    if (x >= 8) {
        four_count = (x - 8) / 4 + 1;
    }
    return odd_count + four_count;
}

int main() {
    long long K;
    cin >> K;

    // 二分查找的左右边界
    long long left = 3;
    long long right = 2 * 1e18;

    // 二分查找过程
    while (left < right) {
        long long mid = (left + right) / 2;
        long long cnt = compute_count(mid);
        if (cnt < K) {
            left = mid + 1;
        } else {
            right = mid;
        }
    }

    // 输出结果
    cout << left << endl;

    return 0;
}
