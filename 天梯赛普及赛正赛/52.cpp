#include<bits/stdc++.h>
using namespace std;
int i=0;

int main(){
	int A,B;
	cin>>A>>B;
	int c;
	int x,hour,mi,second;
	int flag=1;
	int last;
	while(cin>>c){
	 x=1+i*2;
	 hour=x/3600;
	 mi=(x-hour*3600)/60;
	 second=(x-hour*3600-mi*60);
	 if(hour==2&&mi==59&&second==59) {
	 	last=c;
	 	break;
	 }
	 	if(c==(A+B)){
			flag=0;
			break;	
		}
				i++;
	}
	
	if(!flag) printf("%d Accepted %02d:%02d:%02d",c,hour,mi,second);
	else printf("%d Wrong Answer %02d:%02d:%02d",last,hour,mi,second);
	return 0;
}

