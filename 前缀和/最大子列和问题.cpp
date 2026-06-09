#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin>>n;
	int a[100005],sum[100005]={0},mx=-99999999,found=1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(a[i]>=0){
			found=0;
		}
		sum[i]=a[i]+sum[i-1];//初始化二维前缀和数组sum 
	}
//寻找子矩阵 
      	for(int i=1;i<=n;i++){
      		for(int j=i;j<=n;j++){
      	mx=max(mx,sum[j]-sum[i]);
		  }}
		  if(found==0){
		  
		  cout<<mx<<endl;	}
		  else{	cout<<"0"<<endl;
		  }
	 return 0;}

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int maxSum = 0;  // 最大子列和
    int currentSum = 0;  // 当前子列和

    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        // 更新当前子列和
        currentSum += num;
        // 如果当前子列和小于 0，则重置为 0，因为负数会使后续的子列和变小
        if (currentSum < 0) {
            currentSum = 0;
        }
        // 更新最大子列和
        if (currentSum > maxSum) {
            maxSum = currentSum;
        }
    }

    cout << maxSum << endl;

    return 0;
}
