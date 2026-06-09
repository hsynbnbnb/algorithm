#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  vector<char> h;
  for (int i = 0; i < n; i++)
  {
    char c;
    cin >> c;
    h.push_back(c);
  }
  for (int len = n - 1; len >= 0; len--)
  {
    int flag = 1;
    vector<char> s = h;
    int cnt = 0;
    vector<int> ans(n + 1);
    // 暴力写法
    //  for (int i = 0; i + len < n; i++)
    //  {
    //    if (s[i] == 'B') // 不要写到j循环里面去了,否则会重复扫描
    //    {
    //      cnt++;
    //      for (int j = i; j <= i + len; j++) //... ? ? [B]这种情况如果k是3,不能只翻转1只牛,所以要舍去
    //      {
    //        if (s[j] == 'B')
    //        {
    //          s[j] = 'F';
    //          ans[j]++;
    //        }
    //        else
    //        {
    //          s[j] = 'B';
    //          ans[j]++;
    //        }
    //      }
    //    }
    //  }
    for (int i = 0; i + len < n; i++)
    {
      if (i > 0)
        ans[i] += ans[i - 1];
      if (h[i] == 'B' && ans[i] % 2 == 0)
      {
        int j = i + len;
        ans[i]++;
        ans[j + 1]--;
        cnt++;
      }
      if (h[i] == 'F' && ans[i] % 2 != 0)
      {
        int j = i + len;
        ans[i]++;
        ans[j + 1]--;
        cnt++;
      }
    }
    for (int j = n - len; j < n; j++) // 注意还需要扫一遍最后的len
    {
      if (j > 0)
        ans[j] += ans[j - 1];
    }
    for (int k = 0; k < n; k++)
    {
      // 不合法
      if (ans[k] % 2 != 0 && h[k] == 'F')
      {
        flag = 0;
        break;
      }
      if (ans[k] % 2 == 0 && h[k] == 'B')
      {
        flag = 0;
        break;
      }
    }
    if (flag)
    {
      cout << len + 1 << " " << cnt;
      break;
    }
    // for (int k = 0; k < n; k++)
    //   cout << ans[k] << " ";
    // cout << endl;
    // for (int k = 0; k < n; k++)
    //   cout << s[k] << " ";
    // cout << flag;
    // cout << endl;
  }
  // your code
  return 0;
}
