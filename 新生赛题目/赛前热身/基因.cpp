#include<stdio.h>
int main()
{
	int n,k;
	char s1[100008]={0},s2[100008]={0};
	scanf("%d",&n); 
	while(n--){
		scanf("%d",&k);
		scanf("%s",s1);
		int l=0;
		
		for(int i=k-1;i>=0;i--){
			s2[l]=s1[i];
			l++;}
		s2[l]='\0';//又忘记加了！！ 
	long long ans=0;	
		int found=1;
		for(int i=0;i<k;i++){
			//if(!(s1[i]=='A')||!(s1[i]=='T')||!(s1[i]=='C')||!(s2[i]=='G')||!(s2[i]=='A')||!(s2[i]=='T')||!(s2[i]=='C')||!(s2[i]=='G'))
			if((s1[i]!= 'A' && s1[i]!= 'T' && s1[i]!= 'C' && s1[i]!= 'G' )|| (s2[i]!= 'A' && s2[i]!= 'T' && s2[i]!= 'C' && s2[i]!= 'G')){
			found=0;//管他什么东西你给我把括号打上了 
			break;}
	}
	if(found){
		for(int i=0;i<k;i++){//不是k-1哦  为什么是k输出的ans值恒为1？ 
				if((s1[i]=='A'&&s2[i]=='T')||(s1[i]=='T'&&s2[i]=='A')){
				ans+=i+1;
				
				}
				if((s1[i]=='C'&&s2[i]=='G')||(s1[i]=='G'&&s2[i]=='C')){
				ans+=i+1;
				
				}
				
				}
				printf("%lld\n",ans);
			}
if(!found){
		printf("0");
		continue;
	}		
			}
		
return 0;}

/*#include <stdio.h>
#include <string.h>

// 判断字符串是否只包含 A、T、C、G 字符
int is_valid_string(char *s, int len) {
    for (int i = 0; i < len; i++) {
        if ((s[i]!= 'A' && s[i]!= 'T' && s[i]!= 'C' && s[i]!= 'G')) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int k;
        char s1[100008] = {0}, s2[100008] = {0};
        scanf("%d", &k);
        scanf("%s", s1);

        // 翻转字符串 s1 得到 s2
        for (int i = k - 1; i >= 0; i--) {
            s2[k - 1 - i] = s1[i];
        }
        s2[k] = '\0';

        if (is_valid_string(s1, k) && is_valid_string(s2, k)) {
            long long ans = 0;
            for (int i = 0; i < k; i++) {
                if (((s1[i] == 'A' && s2[i] == 'T') || (s1[i] == 'T' && s2[i] == 'A')) ||
                    ((s1[i] == 'C' && s2[i] == 'G') || (s1[i] == 'G' && s2[i] == 'C'))) {
                    ans += i + 1;
                }
            }
            printf("%lld\n", ans);
        } else {
            printf("0\n");
        }
    }
    return 0;
}*/
