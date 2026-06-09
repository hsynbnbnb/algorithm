#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    
    vector<int> last_time(m + 1, 0); // 记录每个文件最后一次被操作的时间
    vector<int> a(n + 1); // 存储指令序列
    
    for (int k = 1; k <= n; k++) {
        cin >> a[k];
        last_time[a[k]] = k; // 更新文件最后一次被操作的时间
    }
    
    vector<int> size(m + 1, 0); // 存储每个文件的最终大小
    
    // 遍历每个文件i，计算其在最后一次操作时的大小
    for (int i = 1; i <= m; i++) {
        int t = last_time[i];
        if (t == 0) continue; // 文件i从未被操作过
        
        // 收集所有在时间t之前（包括t）出现过的文件
        vector<int> files;
        for (int j = 1; j <= t; j++) {
            if (a[j] <= m) { // 确保文件在范围内
                files.push_back(a[j]);
            }
        }
        
        // 去重并排序
        sort(files.begin(), files.end());
        files.erase(unique(files.begin(), files.end()), files.end());
        
        // 计算大小：数字位数总和 + 空格数量
        int sum = 0;
        for (int num : files) {
            int digits = 0;
            if (num == 0) digits = 1;
            else {
                while (num > 0) {
                    digits++;
                    num /= 10;
                }
            }
            sum += digits;
        }
        sum += files.size() - 1; // 空格数量为文件数量减1
        
        size[i] = sum;
    }
    
    // 输出结果
    for (int i = 1; i <= m; i++) {
        cout << size[i] << (i == m ? '\n' : ' ');
    }
    
    return 0;
}
