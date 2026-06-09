#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
int main()
{
	int n;
	scanf("%d",&n);
	double a[105];
	for(int i=0;i<n;i++){
		scanf("%lf",&a[i]);
	}
	double c=9000000;
	double b=-100000;	
	for(int i=0;i<n;i++){
		if(a[i]>b){
			b=a[i];
		}if(a[i]<c){
			c=a[i];
		}}double d=(b+c)/2;
		for(int i=0;i<n-1;i++){
			printf("%.2lf ",a[i]-d);
		}printf("%.2lf",a[n-1]-d);
		
	
	


	/*double b=(a[0]+a[n-1])/2;
	for(int i=0;i<n-1;i++){
		printf("%.2lf ",a[i]-b);
	}printf("%.2lf",a[n-1]-b);*/
	return 0;
}
