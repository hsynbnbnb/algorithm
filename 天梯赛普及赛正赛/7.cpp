#include<bits/stdc++.h>
using namespace std;
const int N=(1<<18)+1;
const int N1=1e5;
//int dou[N1],tri[N1];
unordered_map<int,int>dou,tri;
int main(){
	int n;
	cin>>n;
	//Ô¤´¦Àí
	for(int i=1;i<=N;i++){
		int x1=i*i*2;
		int x2=i*i*i*3;
		dou[x1]=1;
		tri[x2]=1;
	}
	while(n--){
		int z;
		cin>>z;
		if(dou[z]&&!tri[z]){
			cout<<z<<" is a double flower"<<'\n';
		}else if(dou[z]&&tri[z]){
			cout<<z<<" is a triple flower"<<'\n';
		}else{
			cout<<z<<" "<<"is"<<" "<<z<<'\n';
		}
	}
	return 0;
}
