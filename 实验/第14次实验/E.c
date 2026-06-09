#include <stdio.h>
#include <string.h>
int main()
{
	/*char sp[100];一维字符不可以存储两个以上的字符串*/
	 char sp[100][100];  
	int n,i;
	scanf("%d",&n);
	for(i=0;i<n;i++){
		scanf("%s",sp[i]);
	}int max=strlen(sp[0]);
	char *str;
for(i=0;i<n;i++){
int l=strlen(sp[i]);
if(l>max){
	max=l;
 str=&sp[i];/*打擂台求最大值也可以获得最大值的下标*/ 
}
}printf("The longest is: %s\n", str);
return 0;}
#include <stdio.h>
#include <string.h>
#define MAX_LENGTH 80
#define MAX_NUM 100
int strlenn(char* str)
{
    int i = 0;
    while (str[i] != '\0')
    {
        i++;
    }
    return i;
}
int main()
{
    int n;
    scanf("%d", &n);
    char strings[MAX_NUM][MAX_LENGTH];
    char longest[MAX_LENGTH];
    scanf("%s", longest);
    for (int j = 0; j < strlenn(longest); j++)
    {
        strings[0][j] = longest[j];
    }
    strings[0][strlenn(longest)] = '\0';
    for (int i = 1; i < n; i++)
    {
        scanf("%s", strings[i]);
        if (strlenn(strings[i]) > strlenn(longest))
        {
            for (int k = 0; k < strlenn(strings[i]); k++)
            {
                longest[k] = strings[i][k];
            }
            longest[strlenn(strings[i])] = '\0';
        }
    }
    printf("The longest is: %s\n", longest);
    return 0;
}



