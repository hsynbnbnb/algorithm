/*#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,m,x1,y1,x2,y2,a[100][100]={0};
	cin>>n>>m;
	for(int i=1;i<=m;i++){
		cin>>x1>>y1>>x2>>y2;
		for(int j=x1;j<=x2;j++){
			for(int k=y1;k<=y2;k++){
				a[j][k]+=1;
			}
		}
	}
	for(int i=1;i<=n;i++){
		for(int l=1;l<=n;l++){
		cout<<a[i][l]<<" ";
	}printf("\n");
	}
	return 0; 
}*/
#include<bits/stdc++.h>
using namespace std;
int main(){
		int n,m,x1,y1,x2,y2,a[1005][1005]={0};
	cin>>n>>m;
	for(int i=1;i<=m;i++){
		cin>>x1>>y1>>x2>>y2;
		a[x1][y1]++;
		a[x2+1][y1]--;
		a[x1][y2+1]--;
		a[x2+1][y2+1]++;
		
}
for(int i=1;i<=n;i++){
	for(int j=1;j<=n;j++){
		a[i][j]=a[i][j]+a[i][j-1]+a[i-1][j]-a[i-1][j-1];
		
	}
}
for(int i=1;i<=n;i++){
	for(int j=1;j<=n;j++){
	cout<<a[i][j]<<" ";
		
	}printf("\n");
}return 0;}
