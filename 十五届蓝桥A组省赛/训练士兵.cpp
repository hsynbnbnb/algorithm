#include <iostream>
#include <algorithm>
using namespace std;

const int N = 1e5 + 10;
int p[N], c[N];
long long a[100 * N]; // a[i]=k表示所有需要升级i次才满级的所有士兵升一级的总费用为k，这里样例中ci超过了10的6次方
// 此题样例int a[100*N]也能过，我开long long是为了防止极端数据所有士兵每次升级都需要10的6次方，所有士兵都需要升级10的6次方次
int main()
{
  int n;
  long long s;
  cin >> n >> s;
  int max_t = 0;          // 记录所有士兵中最大的单独训练次数
  long long ans = 0;      // 最终消耗金币的数量
  long long sum_cost = 0; // 记录所有没有升级到满级的士兵一个一个升一级的总花销
  for (int i = 1; i <= n; i++)
  {
    cin >> p[i] >> c[i];
    sum_cost += p[i]; // 初始值就是所有士兵每次升级的花费总和
    a[c[i]] += p[i];  // 记录所有需要升c[i]级的士兵每次升级的花费总和
    max_t = max(max_t, c[i]);
  }

  for (int i = 1; i <= max_t; i++) // 遍历每一次升级，判断是选择组团好还是单独训练好
  {
    if (sum_cost > s)
    {
      ans += s; // 团体训练更加划算
    }
    else
    {
      ans += sum_cost; // 士兵单独训练更划算
    }
    // 更新单独训练的花费，已经满级的士兵无须在单独训练
    sum_cost -= a[i]; // 因为所有士兵已经升级了i级，那么所以i级为满级的士兵无须继续升级，下一次升级的花费无须计算这些士兵
  }
  cout << ans << endl;
  return 0;
}
