#include <stdio.h>
 
char a[2005], b[2005], c[2005];
 
int main()
{
    while (scanf("%s", a) != EOF)
    {
        int idx = 0, tmp;
        for (int i = 0; a[i] != '\0'; i++)
        {
            if (a[i] <= '9' && a[i] >= '0')
            {
                tmp = 0;
                for (int k = 0; k < 3; k++)
                    tmp = tmp * 10 + a[i + k] - '0';
                i += 2;
                b[idx++] = tmp;
            }
            else
                b[idx++] = a[i];
        }
 for ( int i = 0; b[i] != '\0'; i++){
 	printf("%c",b[i]);
 }}return 0;}
 
      /* int flag = 1;
        c[0] += flag << 6;
        for (int j = 5; j >= 0; j--)
        {
            flag ^= b[0] >> j & 1;
            c[0] += flag << j;
        }
        for (int i = 1; i < idx; i++)
        {
            for (int j = 6; j >= 0; j--)
            {
                flag ^= b[i] >> j & 1;
                c[i] += flag << j;
            }
        }
        for (int i = 0; i < idx; i++)
        {
            printf("%c", c[i]);
            c[i] = 0;
        }
        puts("");
    }
    return 0;
}*/
