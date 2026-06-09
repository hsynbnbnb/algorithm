/*#include<bits/stdc++.h>
using namespace std;
int r,a[1010][1010],i,j,ans;
void dfs(int h,int l,int s){//h是行  l是列 
   if(h==r){
   	ans=max(ans,s);
       return;
   }
   dfs(h+1,l,s+a[h][l]);
   dfs(h+1,l+1,s+a[h][l]);
}
int main(){
   memset(a,-1,sizeof(a));
   cin>>r;
   for(i=0;i<r;i++) for(j=0;j<=i;j++) cin>>a[i][j];
   dfs(0,0,0);
   cout<<ans;
   return 0;
}*/

#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,a[1010][1010],m;
	cin>>n;
	 for(int i=0;i<n;i++) {
	 for(int j=0;j<=i;j++) {
	 cin>>a[i][j];}}
	 for(int i=n-2;i>=0;i--){
	  for(int j=0;j<=i;j++){
	  	 a[i][j]=max(a[i][j]+a[i+1][j],a[i][j]+a[i+1][j+1]);
	 }
}cout<<a[0][0];
return 0;}


