/*#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
int main(){
	int n,a[100000005];
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>a[i];
	}sort(a,a+n);
	for(int i=0;i<n;i++){
		cout<<a[i]<<" ";}
		return 0;
}
 */
#include<bits/stdc++.h>
using namespace std;
int l,r;
void qsort(int a[],int l,int r){
	int i=l,j=r,mid=(i+j)/2,temp;
	do{
	while(a[mid]>a[i])i++;
	while(a[mid]<a[j])j--;
	if(i<=j){
		temp=a[i];
		a[i]=a[j];
		a[j]=temp;
		 i++;
            j--;
	}	
	}while(i<=j);
	if(l<j) {
	qsort(a,l,j);}
	if(i<r) {
	qsort(a,i,r);}
}
int main(){
		int n,a[1000000005];
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];}
	   qsort(a,1,n);
	for(int i=1;i<=n;i++){
		cout<<a[i]<<" ";}
		return 0;	
} 
