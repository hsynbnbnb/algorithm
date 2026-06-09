/*我的思路：定义一个字符数组然后使用双指针*/
  /* #include <stdio.h>
   #include <string.h>

   int main() {
       char sequence[1000];
       scanf("%s", sequence);
       int length = strlen(sequence);
       int energy = 0,j;

       int i = 0;
       while (i < length - 1) {
           if ((sequence[i] == '0' && sequence[i + 1] == '1') ||
               (sequence[i] == '1' && sequence[i + 1] == '0')) {
              
               for ( j = i; j < length - 1; j++) {
                   sequence[j] = sequence[j + 1];
               }
               length--;
               energy++;
           } else {
               i++;
           }
       }

       printf("%d\n", energy);
       return 0;
   }*/
   #include<stdio.h>
    #include <string.h>
   int main()
   {
   	char sp[10000];
   	int i,j,count=0;
   gets(sp);
   	int n=strlen(sp);
   	for(i=0;i<n-1&& i<=j;i++){
   		for(j=n-1;j>=i&& j <= n;j--){
   			if((sp[i]=='0'&&sp[j]=='1')||sp[i]=='1'&&sp[j]=='0'){
   				count++;
   				sp[i]='2';
   				sp[j]='2';
   				break;
			   }
		   }
	   }printf("%d",count);
   	return 0;
   }
