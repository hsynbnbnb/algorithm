#include<bits/stdc++.h>
using namespace std;
struct{
	int num;
	int index;
}arr[300];
int main()
{
	int n,temp=1;
	cin>>n;	
	for(int i=(1<<n);i<=(1<<n+1)-1;i++){
		//scanf("%d",&arr[i]);
		cin>>arr[i].num;
		arr[i].index=temp;
		temp++;
	}
	for(int i=(1<<n)-1;i>1;i--){
		if(arr[i*2].num>arr[i*2+1].num){
			arr[i]=arr[i*2];//这里不能加num,因为后面 arr[3].index是从后往前推出来的而不是前面temp输入的 
		}else{
			arr[i]=arr[i*2+1];
		}
	}
	if(arr[2].num>arr[3].num){
		
		cout<<arr[3].index;//刚开始要统计输入顺序，不然打印不出来 
	}else{
		cout<<arr[2].index;
	}
	return 0;
} 
