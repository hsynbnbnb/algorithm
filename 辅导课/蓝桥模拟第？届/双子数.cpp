// #include <bits/stdc++.h>
// using namespace std;
// int t=sqrt(23333333333333);
//  vector<int> isPrime(t, 1);
// // bool check(int x){
// //     for(int i=2;i<sqrt(x);i++){
// //         for(int j=2;j<sqrt(x);j++){
// //             if(i!=j&&zs(i)&&zs(j)&&(i*i*j*j==x)){
// //                 return true;
// //             }
// //         }
// //     }
// //     return false;
// // }
// int main()
// {
//   // 请在此输入您的代码
//   int ans=0;//先筛出23333333333333之间的质数
//         for(int i=2;i<23333333333333;i++){
//             if (isPrime[i]) {
//                 ans += 1;
//                 if ((long long)i * i <23333333333333 ) {
//                     for (int j = i * i; j < 23333333333333; j += i) {
//                         isPrime[j] = 0;
//                     }
//                 }
//             }
//         }
//   cout<<ans;
//   return 0;
// }