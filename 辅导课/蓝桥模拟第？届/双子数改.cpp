#include<bits/stdc++.h>
using namespace std;
// long long comb(int n,int k){//A怎么写?
//     k=min(k,n-k);
//     long long res=1;
//     for(int i=1;i<=k;i++){
//         res=res*(n+1-i)/i;
//     }
//     return res;
// }
int main(){
    // double a=sqrt(2333);//48.3011 48不是质数
    // double b=sqrt(23333333333333);//4830458   152752458
    // cout<<a<<endl;
    // cout<<b<<endl;
    vector<int>isPrime(4830458+10,1);
    int ans=0;
        for (int i = 2; i < 4830458; ++i) {
            if (isPrime[i]) {
                if ((long long)i * i < 4830458) {
                    for (int j = i * i; j < 4830458; j += i) {
                        isPrime[j] = 0;
                    }
                }
            }
        }//将不是质数的数除去，便于后面查找
        vector<int> primes;
for(int i=2;i<=4830458;i++){
    if(isPrime[i]) primes.push_back(i);
}
        //找出48 到4830458+2 的质数数量,任选两个  错误
        // cout<<comb(ans,2);
        //找出2到4830458+2里质数的数量，如果任选其中两个质数乘积属于48 到4830458+2里的区间，就符合题意
        for(int i=0;i<primes.size();i++){       
                int p=primes[i];
                //二分查找q  ，先由p确定q的上下限
                // int q1=48/p;
                // int q2=(4830458+2)/p;
                double q1=sqrt(2333)/p;
                double q2=sqrt(23333333333333)/p;
                auto it1=lower_bound(primes.begin()+i+1,primes.end(),ceil(q1));//i+1目的是防止p==q
                auto it2=upper_bound(primes.begin()+i+1,primes.end(),floor(q2));
                ans+=(it2-it1);
        }
        cout<<ans;
}//思路回顾->化简式子，转化成求pq，p和q是质数且乘积在(a,b)内->找2~b之间的质数，并把他们放入一个prime数组里遍历
//->遍历prime数组并枚举p，通过（a,b）确定q可能取值，再用二分查找寻找prime里可以取值的数目，总和即为答案