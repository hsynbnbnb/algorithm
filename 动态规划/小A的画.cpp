#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string s;
    // 读取输入的字符串
    cin >> s;
    int n = s.length();

    if (n == 0) {
        // 如果字符串为空，能标记颜色的单元数为 0
        cout << 0 << endl;
    } else {
        // 初始化状态变量
        int prev_not_selected = 0;
        int prev_selected = 1;
        for (int i = 1; i < n; ++i) {
            // 当前位置不标记颜色，取上一个位置标记或不标记的最大值
            int current_not_selected = max(prev_not_selected, prev_selected);
            int current_selected;
            if (s[i] == s[i - 1]) {
                // 如果当前单元和前一个单元相同，当前单元标记颜色时，取上一个位置标记或不标记的最大值加 1
                current_selected = max(prev_not_selected, prev_selected) + 1;
            } else {
                // 如果当前单元和前一个单元不同，当前单元标记颜色时，只能基于上一个单元不标记颜色的情况加 1
                current_selected = prev_not_selected + 1;
            }
            // 更新上一个位置的状态
            prev_not_selected = current_not_selected;
            prev_selected = current_selected;
        }
        // 输出到最后一个位置时，标记或不标记的最大值
        cout << max(prev_not_selected, prev_selected) << endl;
    }

    return 0;
}
//前一个选择会影响后面的结果，可以联想到贪心（求最小）不符合题设求最大的要求，然后想到dp (大问题分成小问题) 
