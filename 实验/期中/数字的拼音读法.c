/*#include <stdio.h>

int digits_array[10]; 
int index = 0;


void getDigits(int num) {
    if (num == 0) {
        return;
    }

    getDigits(num / 10);
    digits_array[index++] = num % 10;
}

int main() {
    int num = 12345,i;

    getDigits(num);

   
    for ( i = 0; i < index; i++) {
        printf("%d ", digits_array[i]);
    }

    return 0;
}*/
 





/*#include<stdio.h>
int index=0;
int arr[10000];
void getDigits(int num){
	if(num==0){
		return ;/*当num的值为0时，执行return语句，此时函数会立即停止执行并返回到调用它的地方。
	}
	 getDigits(num/10);/*此处的话因为是调用，所以不要加上函数类型void了
	arr[index++]=num%10;
	/*运行逻辑：1.如果num是1234 首先不停调用函数一直到num==0，这段过程中index依然为0
	arr这段代码并没有执行 2.函数返回，arr这段开始执行，首先arr[0]=0 3.之后num==1，arr[1]=1 4.之后num==12,arr[2]=2		
}
int main() {
    int num = 12345,i;
    getDigits(num);  
    for ( i = 0; i < index; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}*/





#include <stdio.h>


char *numToPinyin[] = {
    "ling", "yi", "er", "san", "si", "wu", "liu", "qi", "ba", "jiu"
};


void printNumberInPinyin(int num) {
    if (num < 0) {
        printf("fu ");
        num = -num;
    }

    int digits[6]; 
    int i = 0,j;
    do {
        digits[i] = num % 10;
        num /= 10;
        i++;
    } while (num > 0);

    for ( j = i - 1; j >= 0; j--) {
        printf("%s", numToPinyin[digits[j]]);
        if (j > 0) {
            printf(" ");
        }
    }
}

int main() {
    int num;
    scanf("%d", &num);

    printNumberInPinyin(num);

    return 0;
}





















