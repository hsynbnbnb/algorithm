#include<bits/stdc++.h>
using namespace std;
int main(){
	int a[6]={5,20,20,20,30,40};
	auto it=upper_bound(a,a+6,6);
	if(it!=end(a)){
		cout<<*it<<it-begin(a);
	}
	return 0;
}
