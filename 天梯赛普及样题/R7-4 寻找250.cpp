#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	int n;
	cin>>n;
	while(n--){
		string a;
		cin>>a;
		int temp1=0,temp2=0;
		for(int i=0;i<3;i++){
			temp1+=a[i]-'0';
		}
		for(int i=3;i<6;i++){
			temp2+=a[i]-'0';
		}
		if(temp1==temp2){
			cout<<"You are lucky!"<<"\n";
		}else{
			cout<<"Wish you good luck."<<"\n";
		}
	}
    // your code
    return 0;
}
