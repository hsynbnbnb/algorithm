//在 1 秒时间限制 下，O(n) 算法能处理的最大数据规模约为 1e8 ~ 1e9（1 亿到 10 亿）。
//若数据量 ≤ 1e8，O (n) 算法几乎不可能超时；
//若数据量 接近 1e9，则需优化细节（如减少不必要的操作）；
//若数据量 > 1e9，O (n) 算法很可能超时，需考虑更优复杂度（如 O (log n)）
#include<bits/stdc++.h>
using namespace std;
bool good(int a){
	int i=1;
	while(a){
		if(i%2==1){
			if((a%10)%2!=1){
				return 0;
			}
		}
		if(i%2==0){
				if((a%10)%2!=0){
				return 0;
			}
		}
		a/=10;
		i++;
	}return 1;
	}
	int main(){
		int n;
		cin>>n;
		int ans=0;
		for(int i=1;i<=n;i++){
			if(good(i)){
				ans++;
			}
		}cout<<ans;
	}
	

