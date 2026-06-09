#include<bits/stdc++.h>
using namespace std;
	int w0,w,m;
	double ans;
	bool check(double x){
		double sum=0;
		double cur=1;
		for(int i=0;i<m;i++){
			cur*=(1+x);
			sum+=w/cur;
		}
//		if(sum==w0){
//			return true;
//		}else{
//			return false;
//		}
return sum>=w0;//sum>=w0才可以还清，因此最后的答案应该满足sum>=w0   如果sum>=w0,由公式可得此时利率偏低 
	}
int main(){
	cin>>w0>>w>>m;
//	for(double left=0;left<=3.0;left+=0.0001){
//		if(check(left)){
//			ans=left;
//		}else{
//			break;
//		}
//		
//	}
	double left=0;
	double right=3.0;
	while(right-left>0.0001){
		double mid=(left+right)/2;
		if(check(mid)){
			left=mid;
			ans=mid;
		}else{
			right=mid;
		}
	}
	printf("%.1lf",ans*100);
	//第一个月欠了 1000*(1+ans)     
	//第二个月需要还(1000*(1+ans)-100)*(1+ans)   
	//直到12月欠款变成0  
}
