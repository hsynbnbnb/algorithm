#include <bits/stdc++.h>
using namespace std;
const int N = (1 << 16) - 1; // 16个1方便取数
int main()
{
  long long n;
  cin >> n;
  int high = (n >> 16) & N;
  long long low = (n)&N;
  long long ans = 0;
  ans = (low << 16) | high;
  cout << ans;
  return 0;
}