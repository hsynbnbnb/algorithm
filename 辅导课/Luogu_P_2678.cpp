    #include<bits/stdc++.h>
using namespace std;
    int l,n,m;
    vector<int>a;
    // 检查是否能通过移走不超过m块岩石，使所有跳跃距离 >= x
    //如果 check(x) 成立，说明 x 是可行的，且我们可以尝试更大的 x（因为目标是 “最大值”）。,这时候需要再多移除石头
    bool check(long long x){
        int cnt=0;
        int last=0;//上一个保留的石头位置
        // for(int i=1;i<=n;i++){
        //     if(a[i]-a[i-1]<x){
        //         cnt++;
        //         size=a[i+1]-a[i-1];//移走第i块石头
        //     }错误的移动石头计算
        // }
        //0 2 11 14 17 21 25  
        //贪心 
        for(int i=1;i<=n+1;i++){
            if(a[i]-last<x){
                cnt++;
            }else{
                last=a[i];
            }
        } 
        // cout<<x<<" "<<last<<" "<<cnt<<" "<<a[n]<<endl;
        return cnt<=m?true:false;
    }
int main(){
    cin>>l>>n>>m;
    a.push_back(0);
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        a.push_back(x);
    }
    a.push_back(l);
    //取走的石头越多，这个最短跳跃距离最大值越大
    //假如全部取完 ，跳跃距离最大为l 
    //假如没有全部取完，最坏的情况下跳跃距离取1
    //由答案推条件
    long long left=1;//left左边一定满足条件
    long long right=l+1;//右边一定不满足条件,因此l要+1
    while(left+1<right){
        long long mid=(right-left)/2+left;
        if(check(mid)){
            left=mid;
        }else{
            right=mid;
        }
    }
    // for(int i=0;i<10;i++){
    //     cout<<i<<" "<<check(i)<<endl;
    // }
    cout<< left;
    
    return 0;
}