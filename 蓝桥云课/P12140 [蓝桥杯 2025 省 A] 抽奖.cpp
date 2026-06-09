#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin>>n;
	vector<int>a(n+1,0);
	vector<int>b(n+1,0);
	vector<int>c(n+1,0);
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
		for(int i=1;i<=n;i++){
		cin>>b[i];
	}
		for(int i=1;i<=n;i++){
		cin>>c[i];
	}
	int m,ans=0;
	cin>>m;
	int temp1=1,temp2=1,temp3=1;
	for(int i=0;i<m;i++){
//		int c,d,f; 
//		cin>>x>>y>>z;
//		a[i]=(a[i]+c)%n;c与c【】变量名冲突 
//		b[i]=(b[i]+d)%n;
//		c[i]=(c[i]+f)%n;
		int x,y,z;
		cin>>x>>y>>z;
		int j,k,l;
		
		temp1=(temp1+x-1)%n+1;
		temp2=(temp2+y-1)%n+1;
		temp3=(temp3+z-1)%n+1;
		j=a[temp1];
		k=b[temp2];
		l=c[temp3];
		//int found=1;
	//三个相同一定两个相同，有同时存在的情况
	if(j==k&&k==l){
		ans+=200;
		//found=0;
	}
	
	else if(k == j + 1 && l == k + 1){
    ans += 200; // 从左到右连续（200分）
}
	
	//if运行，那么else if就不会运行了，你还设个蛋的found 
	else if(j==k||k==l||j==l){
		ans+=100;
	} 
	  
//	 }else if((j+1==l&&l+1==k)||(k+1==j&&j+1==l)||(j+1==k&&l+1==j)||(l+1==j&&k+1==l)||(j-1==k&&k-1==l)){
//	 	ans+=100;
//		}
 else{
            // 检查排序后是否连续
            vector<int> nums = {j, k, l};
            sort(nums.begin(), nums.end());
            if(nums[1] == nums[0]+1 && nums[2] == nums[0]+2){
                ans += 100; // 排序后连续
            }
        }  }

	
	cout<<ans<<endl;
	return 0;
}
//vector<int> a(n); // 预先分配n个元素的空间
//for(int i=0;i<n;i++){
//    cin >> a[i]; // 现在可以直接访问，因为大小已经是n
//}
//
//
//vector<int> a;
//for(int i=0;i<n;i++){
//    int x;
//    cin >> x;
//    a.push_back(x); // 动态添加元素，vector大小自动增长
//}
