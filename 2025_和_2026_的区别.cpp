#include <iostream>
using namespace std;

int main() {
    // 构造数字6：利用字符ASCII码运算（'a'=97, '['=91，97-91=6）
    char six = 'a' - '[';
    // 输出整数部分 + 小数点 + 5个小数部分
    cout << six << '.' << six << six << six << six << six << endl;
    return 0;
}