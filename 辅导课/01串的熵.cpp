#include<bits/stdc++.h>
using namespace std;
int main(){
	int x0;
	int x1;
	for(x0=1;x0<=23333333/2+1;x0++){
		double p0=1.0*x0/23333333;
	
		x1=23333333-x0;
		double p1=1.0*x1/23333333;
		double ans=x1*(-p1)*log2(p1)+x0*(-p0)*log2(p0);
		//0.57984   0.57975Ö®¼ä
		if(ans<=11625907.57984&&ans>=11625907.57975) {
			cout<<x0;
			break;
		}
	}



	return 0;
}
