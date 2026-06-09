#include<bits/stdc++.h>
using namespace std;
vector<char>stra(2005);
vector<char>strb(2005);
vector<int>c(4005);
//数组长度n就是 给定最大整数的10^n  如题目说每个非负整数不超过 10^2000 ，那就开个2000的空间就行,注意c的大小是a1+b1
//不要用vector 的push了，省的要考虑下标变换
int main(){
    string a,b;
    cin>>a>>b;
    int a1=a.size();
    int b1=b.size();
    for(int i=1;i<=a1;i++) stra[i]=a[a1-i];//逆转下标！！注意string的下标从0开始，而我们模拟的stra,strb是从1开始
    for(int i=1;i<=b1;i++) strb[i]=b[b1-i];
    for(int i=1;i<=b1;i++){
        for(int j=1;j<=a1;j++){
            c[i+j-1]+=(stra[j]-'0')*(strb[i]-'0');
        }
    }//见模拟图
    for(int i=1;i<=a1+b1;i++){
        if(c[i]>9){
            c[i+1]+=c[i]/10;//这两行代码不能写反咯！！
            c[i]=c[i]%10;
        }
    }
    //最后的结果数位最大就是a1+b1
    //10^(lenA-1) ≤ A < 10^lenA   
    //10^(lenB-1) ≤ B < 10^lenB   可得10^(lenA+lenB-2) ≤ A×B < 10^(lenA+lenB)
    int len=a1+b1;
    while(c[len]==0&&len>1) len--;//len>1 考虑0*0的情况，防止后续len=0导致后面for遍历越界
    for(int i=len;i>=1;i--){
        cout<<c[i];
    }
    return 0;
}