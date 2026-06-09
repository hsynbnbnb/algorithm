#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        long long  n;
        cin>>n;
        long long x=n<<32;
        long long y=x+n;
        cout<<x<<" "<<y;
        cout<<'\n';
    }
    return 0;
}
// 数论基础：
// gcd(ab, ac) = a * gcd(b, c)-> 对于gcd(x,y)=n  有x，y是n的倍数/x=k*n  y=x+n
// 异或与加法的关系：x + n = (x | n) + (x & n)      x⊕n=(x∣n)−(x&n)  
//x ⊕ y = n   ⇔   y = x ⊕ n   ⇔   x = y ⊕ n
//比如x ⊕ y = n  ->  (x ⊕ y) ⊕ x = n ⊕ x ->  x ⊕ x ⊕ y = n ⊕ x->   (x ⊕ x = 0)->   y = n ⊕ x

//思维模式
//此题目一开始有两个未知量，x和y的值，还有怎么让x⊕y最小，这里我们用不完全归纳，通过样例假定x⊕y最小为n，然后去推x,y的值
