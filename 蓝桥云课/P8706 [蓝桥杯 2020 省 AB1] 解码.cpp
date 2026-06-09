#include<bits/stdc++.h>
using namespace std;
int main()
{
	string s;
	cin>>s;
	unordered_map<char,char>map;
 for(int i=0;i<s.size()-1;i+=2){
  	map[s[i+1]]=s[i];
 }
 	int j=0;
 for(auto& c:map){
 	char x=c.first;//x´æ´¢Êý×Ö 
 	char y=c.second; 	
 		int b=x-'0';
 	
 		while(b){
 			s[j]=map[x];
 			b--;
 			j++;
		 }
 		
	 }
 	
 
reverse(s.begin(),s.end());
cout<<s;
//   for(int i=0;i<s.size()-1;i++){
//   	
//   }

return 0;
}
