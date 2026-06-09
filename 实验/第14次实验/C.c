/*#include <stdio.h>
#include <string.h>
int main()
{char sp[100][100]; 
for(i=0;i<5;i++){
		scanf("%s",sp[i]);}
	*/
	#include <stdio.h>
#include <string.h>
void swap(char *str1[], char *str2[]) {
    char *temp = *str1;
    *str1 = *str2;
    *str2 = temp;
}
int main() {
    char strings[5][85];  
    char *str[10];  
int i,j;
   
    for ( i = 0; i <5; i++) {
        scanf("%s", strings[i]);
        str[i] = strings[i];  
    }/*可以将指针数组与字符数组建立关系，从而达到对指针数组赋值的效果*/ 


    for ( i = 1; i < 5; i++) {
        for ( j = 0; j < 5-i; j++) {
            if (strcmp(str[j], str[j + 1]) > 0) {
                swap(&str[j], &str[j + 1]);
            }
        }
    }

  
    printf("After sorted:\n");
    for ( i = 0; i < 5; i++) {
        printf("%s\n", str[i]);
    }

    return 0;
}
