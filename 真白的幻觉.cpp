#include <bits/stdc++.h>
using namespace std;

using ll = long long;

ll LIMIT = 1e18;

map<ll,int> memo;

// 计算 f(x)
ll calc(ll x){
    ll res = 1;
    while(x){
        res *= (x % 10);
        x /= 10;
    }
    return res;
}

// 计算 g(x)
int get_g(ll x){
    if(x < 10) return 0;
    if(memo.count(x)) return memo[x];
    return memo[x] = 1 + get_g(calc(x));
}

// 把 2^a 3^b 5^c 7^d 构造成最短数字
// 优先压缩 2 和 3
bool build_number(int a,int b,int c,int d,ll &num){
    vector<int> digits;

    // 先处理 2 和 3 混合成 6
    int six = min(a,b);
    for(int i=0;i<six;i++){
        digits.push_back(6);
    }
    a -= six;
    b -= six;

    // 剩余 2 压成 8
    while(a >= 3){
        digits.push_back(8);
        a -= 3;
    }
    // 剩余 2 压成 4
    while(a >= 2){
        digits.push_back(4);
        a -= 2;
    }
    // 剩余 2
    if(a == 1){
        digits.push_back(2);
    }
    // 剩余 3 压成 9
    while(b >= 2){
        digits.push_back(9);
        b -= 2;
    }
    // 剩余 3
    if(b == 1){
        digits.push_back(3);
    }
    // 5
    for(int i=0;i<c;i++) digits.push_back(5);
    // 7
    for(int i=0;i<d;i++) digits.push_back(7);
    if(digits.empty()) return false;
    sort(digits.begin(),digits.end());

    // 拼成数字
    ll x = 0;
    for(int v : digits){
        if(x > LIMIT / 10) return false;
        x = x * 10 + v;
        if(x > LIMIT) return false;
    }

    num = x;
    return true;
}

int main(){

    vector<tuple<ll,int,ll>> cand; 
    // (num, g(num), f(num))

    // 经验上指数不需要太大
    for(int a=0;a<=60;a++){
        for(int b=0;b<=40;b++){
            for(int c=0;c<=20;c++){
                for(int d=0;d<=20;d++){

                    ll num;
                    if(!build_number(a,b,c,d,num)) continue;

                    int g = get_g(num);
                    ll f = calc(num);

                    cand.push_back({num,g,f});
                }
            }
        }
    }

    sort(cand.begin(),cand.end(),[](auto &A,auto &B){
        if(get<1>(A) != get<1>(B))
            return get<1>(A) > get<1>(B);
        return get<0>(A) < get<0>(B);
    });

    auto A = cand[0];

    for(int i=1;i<cand.size();i++){
        if(get<2>(cand[i]) != get<2>(A)){
            cout << get<0>(A) << " " << get<0>(cand[i]) << endl;
            break;
        }
    }
}
