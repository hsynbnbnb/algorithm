#include <bits/stdc++.h>
using namespace std;

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  long double n, s; // 注意统一类型成long double  如果拿long long-long double 会出现精度损失
  cin >> n >> s;
  // cur = 2.7 如cur是long double 而s是long long
  // s -= cur  →  s -= 2   （被截断！！）
  long double ave = (long double)s / n;

  vector<long long> a(n);
  for (int i = 0; i < n; i++)
    cin >> a[i];

  sort(a.begin(), a.end()); // 防止有钱人少付,没钱人付不起平均值

  long double sum = 0;

  for (int i = 0; i < n; i++)
  {
    long double cur = (long double)s / (n - i);
    if (a[i] < cur)
      cur = a[i];
    sum += (cur - ave) * (cur - ave);
    s -= cur;
  }

  printf("%.4Lf", sqrt(sum / n));
  return 0;
} // cur是动态的，是剩余下价格的平均值，而ave是总价的平均值。
//         else当中是a[i] > cur，就是说i号人的钱大于剩余下价格的钱，显然它是能够支付cur_ave的