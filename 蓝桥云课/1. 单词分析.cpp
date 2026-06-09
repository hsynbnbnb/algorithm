#include <iostream>
#include <cstring>
using namespace std;

int main() {
    int count[26] = {0};  // 用于记录每个小写字母的出现次数，因为小写字母有 26 个
    int maxCount = 0;  // 用于记录最大出现次数
    char maxChar = 'a';  // 用于记录出现次数最多的字母，初始化为 'a'
    char sp[1005];
    cin >> sp;

    // 统计每个字母的出现次数
    for (int i = 0; sp[i] != '\0'; i++) {
        count[sp[i]-'a']++;//int sp[i]求的是as码，后面i就不能《26 
    }

    // 找出出现次数最多的字母及其出现次数
    for (int i = 0; i < 26; i++) {
        if (count[i] > maxCount) {
            maxCount = count[i];
            maxChar = 'a' + i;
        }
    }

    // 输出结果
    cout << maxChar << endl;
    cout << maxCount << endl;

    return 0;
}
