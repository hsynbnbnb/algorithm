#include <iostream>
#include <vector>
#include <algorithm> // lower_bound

using namespace std;

int main()
{
  // 测试数组（升序，必须）
  vector<int> nums = {1, 3, 5, 7, 9};
  int n = nums.size();
  cout << "数组：";
  for (int v : nums)
    cout << v << " ";
  cout << "\n数组长度 n = " << n << "\n\n";

  int x;
  cout << "请输入要查找的整数 x：";
  cin >> x;

  // 1. >= x 的第一个元素下标
  auto it_low = lower_bound(nums.begin(), nums.end(), x);
  int pos_ge = it_low - nums.begin();
  cout << "1. >= x 的第一个元素下标：" << pos_ge;
  if (pos_ge == n)
  {
    cout << "（不存在，返回 n = " << n << "，不是 -1）\n";
  }
  else
  {
    cout << "，值为 " << nums[pos_ge] << "\n";
  }

  // 2. > x 的第一个元素下标
  auto it_gt = lower_bound(nums.begin(), nums.end(), x + 1);
  int pos_gt = it_gt - nums.begin();
  cout << "2. > x 的第一个元素下标：" << pos_gt;
  if (pos_gt == n)
  {
    cout << "（不存在，返回 n = " << n << "）\n";
  }
  else
  {
    cout << "，值为 " << nums[pos_gt] << "\n";
  }

  // 3. < x 的最后一个元素下标
  int pos_lt = pos_ge - 1;
  cout << "3. < x 的最后一个元素下标：" << pos_lt;
  if (pos_lt < 0)
  {
    cout << "（不存在，得到 -1）\n";
  }
  else
  {
    cout << "，值为 " << nums[pos_lt] << "\n";
  }

  // 4. <= x 的最后一个元素下标
  auto it_le = lower_bound(nums.begin(), nums.end(), x + 1);
  int pos_le = (it_le - nums.begin()) - 1;
  cout << "4. <= x 的最后一个元素下标：" << pos_le;
  if (pos_le < 0)
  {
    cout << "（不存在，得到 -1）\n";
  }
  else
  {
    cout << "，值为 " << nums[pos_le] << "\n";
  }

  return 0;
}