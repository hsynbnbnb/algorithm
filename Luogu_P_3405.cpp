// 线性表做法
// 思路反思:一开始这题只想着枚举，时间复杂度肯定不行，然后这个cnt的存储方式也没有想到
#include <bits/stdc++.h>
using namespace std;
const int N = 26 * 26;
int cnt[N + 5][N + 5];
int main()
{
  int n;
  cin >> n;
  for (int i = 0; i < n; i++)
  {
    string a, b;
    cin >> a >> b;
    int a1 = (a[0] - 'A') * 26 + (a[1] - 'A'); // 使用26进制存储两位字符，避免出现"AZ"（0 + 25 = 25）和 "BY"（1 + 24 = 25）
    int b1 = (b[0] - 'A') * 26 + (b[1] - 'A');
    // 三个大写字母就是(a[0]-'A')*26*26 + (a[1]-'A')*26 + (a[2]-'A')

    if (a1 != b1)
    {
      cnt[a1][b1]++;
    }
  }
  long long ans = 0;
  // map的思路无非就是把下面的枚举过程
  for (int i = 0; i < N; i++)
  {
    for (int j = 0; j < N; j++)
    {
      ans += 1LL * cnt[i][j] * cnt[j][i];
    }
  }
  cout << ans / 2;
  return 0;
}

//     for (auto &it : cnt) {
//         int x = it.first.first;
//         int y = it.first.second;

//         // 找 (y, x)
//         if (cnt.count({y, x})) {
//             ans += 1LL * it.second * cnt[{y, x}];
//         }
//     }

//     cout << ans / 2 << "\n";
//     return 0;
// }