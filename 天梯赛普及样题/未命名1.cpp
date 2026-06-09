#include <bits/stdc++.h>
using namespace std;
int a[5]={28,13,45,9,36};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	for(int p=1;p<=4;p++){
		int temp=a[p];
		
		for(int i=p;i>=1&&a[i-1]>temp;i--){
			a[i]=a[i-1];
		}
		a[i]=temp;
	}
	for(int i=0;i<5;i++){
		cout<<a[i]<<" ";
	}
    // your code
    return 0;
}
