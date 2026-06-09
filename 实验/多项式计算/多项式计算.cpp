#include <iostream>
#include <string>
#include <vector>
#include <cmath>
using namespace std;
// 定义多项式的结构体
struct T {
    double c;  // 系数
    int e;     // 指数
};
// 解析多项式字符串
vector<T> p(const string& s) {
vector<T> t;
int l = s.length();
int i = 0;
while (i < l) {
    T a;
    int st = i;
    bool neg = false;
    if (s[i] == '-') {
        neg = true;
            i++;
        } else if (s[i] == '+') {
            i++;
        }
int en = i;
while (en < l && s[en] != 'x' && s[en] != '+' && s[en] != '-') {
        en++;
        }
string cs = s.substr(st, en - st);
    if (cs.empty() || cs == "+") {
        a.c = 1;
    } else if (cs == "-") {
        a.c = -1;
    } else {
        a.c = stod(cs);
        }
    if (neg) {
        a.c = -a.c;
        }
    if (en < l && s[en] == 'x') {
        if (en + 1 < l && s[en + 1] == '^') {
        int es = en + 2;
        int ee = es;
        while (ee < l && s[ee] != '+' && s[ee] != '-') {
ee++;
                }
string es_str = s.substr(es, ee - es);
a.e = stoi(es_str);
i = ee;
        } else {
            a.e = 1;
            i = en + 1;
            }
        } else {
            a.e = 0;
            i = en;
        }
t.push_back(a);
    }
    return t;
}
// 计算多项式
double e(const vector<T>& t, double x) {
double r = 0;
for (const T& a : t) {
        r += a.c * pow(x, a.e);
    }
    return r;
}
int main() {
string s;
double x;
cout<< "输入多项式（例如 3x^2+2x+2）: ";
cin>>s;
cout << "输入 x 的值: ";
cin>>x;
vector<T> t = p(s);
double v = e(t, x);
cout<<"当 x ="<<x<<"时，多项式的值为:"<<v<<endl;
    return 0;
}
