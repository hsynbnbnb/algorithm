#include <bits/stdc++.h>
using namespace std;
vector<string>ans;
void dfs(){
        if(path.size()==nums.size()){
            ans.push_back(path);
            return ;
        }
        for(int i=0;i<nums.size();i++){
            if(used[i]==true){
                continue;
            }
            used[i]=true;
            path.push_back(nums[i]);
            dfs(nums,used);
            //递归下面开始回溯，如长度为2的集合 12 13 14   12通过回溯把2撤掉成单个1 然后选3选4
            used[i]=false;
            path.pop_back();
        }
    }
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    
    // your code
    return 0;
}
