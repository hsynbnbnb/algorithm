#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n1;
	cin>>n1;
	vector<long long>a1(n1,0);
//	while(n1--){
//		long long x;
//		cin>>x;
//		a1.push_back(x);
//	}你这样导致n1值改变，后面mid的值不对了
//不要预分配空间为0时依然使用push_back，不然vector前面就多了几个0 
	for(int i=0;i<n1;i++){
		cin>>a1[i];
	} 

	int n2;
	cin>>n2;
	vector<long long>a2(n2,0);
//	while(n2--){
//		long long y;
//		cin>>y;
//		a2.push_back(y);
//	}
	for(int i=0;i<n2;i++){
		cin>>a2[i];
	} 

	long long cnt=0;
	long long mid=(n1+n2-1)/2+1;
	int i=0;
	int j=0;
	int flag;
//	while(cnt<mid){
//		if(i<n1&&j<n2&&a1[i]<=a2[j]){
//			flag=1;
//			i++;
//		}
//		else if(j<n2&&i<n1&&a1[i]>a2[j]){
//			flag=0;
//			j++;
//		}
//		cnt++;
//	}
while (cnt < mid) {
    if (i < n1 && (j >= n2 || a1[i] <= a2[j])) {
        flag = 1;
        i++;
    } else if (j < n2 && (i >= n1 || a1[i] > a2[j])) {
        flag = 0;
        j++;
    }
    cnt++;
}

	//if内考虑不严谨：极端情况：如果一个序列特别短，一个特别长，那么当其中一个到顶后另一个就不会往下遍历了 
	if(flag){
		cout<<a1[i-1];
	}else{
		cout<<a2[j-1];
	}
	return 0;
}
//最终输出时 i 或 j 已经加过一次，应该输出的是上一个数
