#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t;
  cin >> t;
  while (t--)
  {
    int n, m;
    cin >> n >> m;
    string a;
    cin >> a;
    string s;
    cin >> s;
    int index = 0;
    for (int i = 0; i < m; i++)
    {
      char c = s[i];
      if (c == 'L')
      {
        if (index != 0)
          index--;
      }
      else if (c == 'R')
      {
        if (index != n - 1)
          index++;
      }
      else if (c == 'U')
      {
        if (a[index] != '9')
          a[index] = a[index] + 1;
        else
          a[index] = '0';
      }
      else if (c == 'D')
      {
        if (a[index] != '0')
          a[index] = a[index] - 1;
        else
          a[index] = '9';
      }
    }
    for (int i = 0; i < n; i++)
    {
      cout << a[i];
    }
    cout << '\n';
  }
  // your code
  return 0;
}