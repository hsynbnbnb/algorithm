#include<bits/stdc++.h>
using namespace std;
int main(){
	vector<int>a={1,2,3};
	int n;
	cin>>n;
	a.insert(a.begin()+1,5);
	for(int i=0;i<n;i++){
		cout<<a[i]<<endl;
	}
	return 0;
	//cout<<a;：这里存在错误，vector类型没有直接重载<<运算符，
	//不能直接这样输出vector的内容。正确做法可能是通过循环遍历vector元素逐个输出。
} 
