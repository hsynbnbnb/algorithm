#include<bits/stdc++.h>
using namespace std;
bool huiwen(vector<int>&dig){
	int left=0;
	int right=dig.size()-1;
	while(left<=right){
		if(dig[left]!=dig[right]){
			return false;
		}
		left++;
		right--;
	}
	return true;}
//string jinzhi(int l,int b){
//	string s="";
//	while(l){
//		int x=l%b;
//		l/=b;
//		char c=x+'0';
//		s=c+s;
//	}
//	return s;
//}
int main(){
	int n,b;
	cin>>n>>b;
	vector<int>dig;
	while(n){
		int x=n%b;
		n/=b;
		dig.push_back(x);
	}
	reverse(dig.begin(),dig.end());
	if(huiwen(dig)){
		cout<<"Yes"<<endl;}
		else{
			cout<<"No"<<endl;
		}
		for(int i=0;i<dig.size();i++){
			if(i>0){
				cout<<" ";
			}
			cout<<dig[i];
		} 
	//如果十进制超过10你就不能这样了 ，保存的是每一位的“数字”整型值（int），而不是字符 
	return 0;
}
