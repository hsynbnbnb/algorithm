#include <bits/stdc++.h>
using namespace std;

const int N = 3e6 + 5;

int ch[N][62];
int cnt[N];
int idx = 0;

int get(char c)
{
  if (c >= 'a' && c <= 'z')
    return c - 'a';
  if (c >= 'A' && c <= 'Z')
    return c - 'A' + 26;
  return c - '0' + 52;
}

void insert(string &s)
{
  int p = 0;
  for (int i = 0; i < s.size(); i++)
  {
    int j = get(s[i]);

    if (!ch[p][j])
      ch[p][j] = ++idx; // ch[i][j] = idx++; 这个是先赋值后自增
    p = ch[p][j];
    cnt[p]++;
  }
}

int query(string &s)
{
  int p = 0;

  for (int i = 0; i < s.size(); i++)
  {
    int j = get(s[i]);

    if (!ch[p][j])
      return 0;

    p = ch[p][j];
  }

  return cnt[p];
}

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int T;
  cin >> T;

  while (T--)
  {
    int n, q;
    cin >> n >> q;

    // memset(ch, 0, sizeof(ch)); 你每一组测试数据都在清空 744MB 内存！
    // 如果 T 比较大，直接 TLE + 可能 MLE 😨
    for (int i = 0; i <= idx; i++)
    {
      memset(ch[i], 0, sizeof(ch[i]));
      cnt[i] = 0;
    }
    memset(cnt, 0, sizeof(cnt));
    idx = 0;

    for (int i = 0; i < n; i++)
    {
      string s;
      cin >> s;
      insert(s);
    }

    while (q--)
    {
      string s;
      cin >> s;
      cout << query(s) << '\n';
    }
  }

  return 0;
}