#include <stdio.h>
#include <string.h>
int main()
{
	/*char sp[100];一维字符不可以存储两个以上的字符串*/
	 char sp[100][81];  
	int n,i;
	scanf("%d",&n);
	for(i=0;i<n;i++){
		scanf("%s",sp[i]);}
/*	int index;
	
for(i=1;i<n;i++){
if(strcmp(sp[i],sp[0])<0){
 index=i;打擂台求最大值也可以获得最大值的下标
}
}printf("Min is: %s\n", sp[index]);
return 0;}*/
 char *min_str = strs[0];  
    for (int i = 1; i < n; i++)
    {
        if (strcmp(strs[i], min_str) < 0)
        {
            min_str = strs[i];
        }
    }

    printf("Min is: %s\n", min_str);
    return 0;
}/*按照上面的来写会越界？*/ 



