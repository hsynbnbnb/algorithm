#include <stdio.h>
#define MAXS 15

void StringCount( char *s );
void ReadString( char *s ); /* 由裁判实现，略去不表 */

int main()
{
    char s[MAXS];

    ReadString(s);
    StringCount(s);

    return 0;
}
void ReadString( char *s )
{
    int i;
    for( i=0;scanf("%c",s+i)!=EOF;i++)
    {
        if(*(s+i)=='#')
            break;
    }
}
void StringCount( char *s ){
	/*	ReadString(s);按照主函数的顺序，这个函数已经调用过了*/
		int j=0;
		int count1=0,count2=0,count3=0, count4=0, count5=0;
		while(s[j]!='#'){
			if(s[j]<='Z'&&s[j]>='A'){
				count1++;/*如果全都为if ，那么就不是分支而是顺序结构依次判断了*/ 
			}else if(s[j]<='z'&&s[j]>='a'){
					count2++;
			}/*if(s[j]=='\0')*/else  if (s[j] == ' '){
				count3++;
			}else if(s[j]<='9'&&s[j]>='0'){
				count4++;
			}else{count5++;
			}j++;
		}
	printf("%d %d %d %d %d",count1,count2,count3,count4,count5);
}
