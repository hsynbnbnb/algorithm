#include<bits/stdc++.h>
using namespace std;
int main(){
    string n;
    int k;
    cin>>n>>k;
    // for(int i=0;i<n.size();i++){
    //     a[i]=n[i]-'0';
    // }
    // sort(a,a+n.size());排序轮着删的思路不对
//    TC6的模拟步骤如下:i遍历到8时 8与5比较 删掉8，i退回到7，7与5比较，删掉7，i退回到1,1与5比较合法，之后i到5，删掉5，i退回到1，
//https://leetcode.cn/problems/remove-k-digits/solutions/484940/yi-diao-kwei-shu-zi-by-leetcode-solution/动画模拟过程
        int i=0;
    while(i<n.size()-1){
        if(n[i]>n[i+1]){
            n.erase(i,1);
            i=max(i-1,0);//防止越界
            k--;
        }
        else{
            i++;
        }
        if(k==0) break;
    }

    if(k>0){
        int i=n.size()-1;
        while(k--){
            n.erase(i,1);
            i--;
        }
    }
   // cout<<stoi(n); stoi超过10^9时会有溢出风险
   while(n.size()>1&&n[0]=='0'){
        n.erase(0,1);
   }
   cout<<n;
    return 0;
}
//无论怎么删，最后的位数一定是一样的，因此我们删掉前几个最大的数是合理的(看T4 和T5)
//如果要删的一个数字有多个，则优先删靠前的

//402. 移掉 K 位数字 力扣原型  
// 这类问题本质上属于 “删掉 k 个元素使得剩余序列最优” 的问题。它在算法竞赛里是一个经典模板题，通常叫 “单调栈删数 / 保留最小数问题”。