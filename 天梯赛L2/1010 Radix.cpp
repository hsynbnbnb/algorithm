#include<bits/stdc++.h>
using namespace std;
//统一把数字变成十进制判断 
int translate(char c){
	if(c>='0'&&c<='9'){
		return c-'0';
	}
	return c-'a'+10;
}

long long shijinzhi(string n,int r){
	long long sum=0;
	long long temp=1; 
	for(int i=n.size()-1;i>=0;i--){//stoi不能将字母转化为整数，
		sum+=1LL*temp*translate(n[i]);
		temp=1LL*temp*r;
	}
	return sum;
}
int main()
{
	//由于n1，n2可能有字母存在，设为string而不是int
	string n1,n2; 
	int tag,radix;
	cin>>n1>>n2>>tag>>radix;
	if(tag==2){ 
		string a=n1;
		n1=n2;
		n2=a;
	}  
	long long value1=shijinzhi(n1,radix);
//	int flag=1;
//	for(int r2=2;r2<=INT_MAX;r2++){
//		int value2=shijinzhi(n2,r2);
//		if(value1==value2){
//			cout<<r2;
//			flag=0;
//			break;
//		}
//	} 
//	if(flag){
//		cout<<"Impossible";
//	}
	//使用二分法，最低进制为2，最低进制为N2里字母所代表的最大的那个字母代表的进制+1,因为一个数位上的数字不能等于或大于进制本身，否则这个数字就无效 
	long long left=0;
	for(char c:n2){
		long long x=translate(c);
		left=max(left,x);
	}
	left++;
	long long right=INT_MAX;
	long long value2;
	while(left<=right){
		long long mid=left+(right-left)/2;
		 value2=shijinzhi(n2,mid);
		   if (value2 == value1) {
            cout << mid;
            return 0;
        } else if (value2 < value1 && value2 != LLONG_MAX) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    cout << "Impossible";
    return 0;
}
