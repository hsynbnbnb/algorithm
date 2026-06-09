#include <stdio.h>


/*有必要改变代码习惯：先思考要不要定义函数，再去进行主函数的编写*/ 
void sortDigits(int num, int *max, int *min) {
    int digits[3],i,j;
    digits[0] = num / 100;
    digits[1] = (num / 10) % 10;
    digits[2] = num % 10;

 
    for ( i = 0; i < 2; i++) {
        for ( j = 0; j < 2 - i; j++) {
            if (digits[j] > digits[j + 1]) {
                int temp = digits[j];
                digits[j] = digits[j + 1];
                digits[j + 1] = temp;
            }
        }
    }


    *min = digits[0] * 100 + digits[1] * 10 + digits[2];
    *max = digits[2] * 100 + digits[1] * 10 + digits[0];/*声明指针变量可以达到一个函数返回两个值的作用*/ 
}
int main()
{
	int num,c;
	while(scanf("%d",&num)!=EOF){
		int c=num;/*此处再次定义一个c用来存储num的值，以便后续首个数字的输出*/ 
		while(c!=495){int max ,min;
		 sortDigits(c,&max,&min);/*还要将指针max min再次定义，并且以地址为实参输入*/ /*并且此处不要再打void了！！*/ 
			c=max-min;
			printf("%d: %d - %d = %d ",num,max,min,c);
				 printf("\n");
		}		
	
	}
	return 0;
	
	
	
}
/*while (scanf("%d", &num)!= EOF) {
        int current = num;

        while (current!= 495) {
            int max, min;
            sortDigits(current, &max, &min);
            current = max - min;
            printf("%d: %d - %d = %d\n", num, max, min, current);
            num = current;
        }

        printf("\n");
    }*/

