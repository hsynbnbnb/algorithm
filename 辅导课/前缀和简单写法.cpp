#include<bits/stdc++.h>
using namespace std;
int main(){
	vector<int>nums={1,2,3,4,5};
	 partial_sum(nums.begin(), nums.end(), nums.begin());
	 nums.insert(nums.begin(),0);
	 for(int i=0;i<6;i++){
	 	cout<<nums[i]<<endl;
	 }
	 return 0;
	 //Êä³ö 0 1 3 6  10 15 
} 
