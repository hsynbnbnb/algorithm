#include <bits/stdc++.h>
using namespace std;
// 天数最大到1e9
int main()
{
  // 不是考察组合数!!
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  // long long start1 = 789456;
  // long long start2 = 654321;
  // int cnt1 = 901234, cnt2 = 500001;
  // long long ans = 0;
  // 注意第一场也算一场,因此cnt1与cnt2要减1
  // for (long long i = start1; i <= start1 + 1LL * (cnt1 - 1) * 567890; i += 567890)
  // {
  //   for (long long j = start2; j <= start2 + 1LL * (cnt2 - 1) * 876543; j += 876543)
  //   {
  //     if (i < j)
  //       ans++;
  //   }
  // }
  // cout << ans;
  // cout << 192939841892;

  // 改:192939070136
  //   your code

  // 双指针法:
  int cnt1 = 901234, cnt2 = 500001;
  long long start1 = 789456;
  long long start2 = 654321;
  long long ans = 0;
  long long j = 0;
  for (int i = 0; i < cnt1; i++)
  {
    long long a = start1 + 1LL * i * 567890;
    while (j < cnt2 && start2 + 1LL * j * 876543 <= a)
      j++;
    ans += (cnt2 - j);
  }
  cout << ans;
  return 0;
}
