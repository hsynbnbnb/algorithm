#include <bits/stdc++.h>
using namespace std;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  long long d1 = 20250412;
  for (long long d2 = 20240413; d2; d2 += 20240413)
  {
    long long n = d2 - 20250412;
    if ((n + 20240413) % 20250412 == 0)
    {
      cout << n;
      break;
    }
  }
  // your code
  return 0;
}