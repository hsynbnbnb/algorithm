#include<bits/stdc++.h>
using namespace std;
    long long huachuang(vector<int>& nums, int goal){
        long long start=0,ans=0,temp=0,n=nums.size();
        for(int right=0;right<n;right++){
            //是区间的差，不是窗口的和
			temp=nums[right]; 
            while(temp-nums[start]>=goal&&start<=right){
                start++;
            }//goal为0时，start会超过右边窗口，要加条件
            ans+=start;
        }return ans;
    }
    int main(){
    	int n,c;
    	cin>>n>>c;
    	vector<int>nums(n,0);
    	for(int i=0;i<n;i++){
    		cin>>nums[i];
		}
		sort(nums.begin(),nums.end());
		cout<<huachuang(nums,c)-huachuang(nums,c+1);
		return 0;
	}

