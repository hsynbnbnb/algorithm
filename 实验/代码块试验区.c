/*#include <stdio.h>

int main() {
    int i;
    char ch;
    int flag = 1;

    printf("Enter 8 characters:");

    for (i = 0; i < 8; i++) {
        ch = getchar();
        while (ch == '\n') {
            ch = getchar();
        }
        if (flag) {
            putchar(ch);
            flag = 0;
        } else {
            putchar('-');
            putchar(ch);
        }
    }

    return 0;
}*/
/*
{
    int birthday,i;
    scanf("%d", &birthday);
    int Birth[8];
    for ( i = 7; i >= 0; i--)
    {
        Birth[i] = birthday % 10;
        birthday /= 10;
    }
  
    printf("year=%d%d%d%d\n", Birth[4], Birth[5], Birth[6], Birth[7]);
   
    printf("month=%02d\n", Birth[2]*10+Birth[3]);

    printf("date=%02d\n", Birth[0]*10+Birth[1]);
    return 0;
}*/
#include<stdio.h>
int main()
{int birthday,i;
scanf("%d",&birthday);
int Birth[8];
for(i=0;i<=7;i++){
    Birth[i]=birthday%10;
    birthday/=10;
} 
printf("year=%d%d%d%d\n",Birth[7],Birth[6],Birth[5],Birth[4]);
printf("month=%d%d\n",Birth[3],Birth[2]);
printf("date=%d%d",Birth[1],Birth[0]);

return 0;
}
