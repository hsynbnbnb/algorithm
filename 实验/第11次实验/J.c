#include <stdio.h>

/*char compare(char *a,char*b){
	return *(char*)a-*(char*)b;*/
	int compare(const void * a, const void * b) {
    return *(char *)b - *(char *)a;
}
/*在 C 语言中，qsort 函数要求提供的比较函数的返回值类型为 int，
这是因为 qsort 函数需要根据比较函数返回值的正负情况来确定两个元素的相对顺序。*/
int main()
{
    char str[1000],ch;
    int i = 0,count=0;
    while ((str[i] = getchar())!= '\n') {
        i++;
    }str[i]='\0';
   int k=i;
    for(i=0;i<k;i++){
    	if(str[i]>'0'&&str[i]<='9'){
    	/*	if(str[i]>max)
    		max=str[i];
    		
		}*/
		qsort(str,k,sizeof(char),compare);/*此数组排序是排原数组，即并没有去掉数字的数组，所以要重新定义一个没有数字的数组/* 
	*/	putchar(str[i]);}
	}return 0;}
		
		/* for (i = 0; i < strlen(str); i++) {
        if (isdigit(str[i])) {
            num_str[num_str_index] = str[i];
            num_str_index++;
       筛选数字数组 }
    }
    
    
    
    /*c
复制
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

// 比较函数，用于qsort，按照数字字符表示的数字从大到小排序
int compare(const void * a, const void * b) {
    return *(char *)b - *(char *)a;
}

int main() {
    char str[1000];
    int i = 0;

    // 读取输入字符串
    while ((str[i] = getchar())!= '\n') {
        i++;
    }
    str[i] = '\0';

    // 用于存储提取出的数字字符
    char num_str[1000];
    int num_str_index = 0;

    // 提取数字字符
    for (i = 0; i < strlen(str); i++) {
        if (isdigit(str[i])) {
            num_str[num_str_index] = str[i];
            num_str_index++;
        }
    }

    // 对提取出的数字字符数组进行排序，从大到小
    qsort(num_str, num_str_index, sizeof(char), compare);

    // 将排序后的数字字符拼凑成最大整数并输出
    long long max_num = 0;
    for (i = 0; i < num_str_index; i++) {
        max_num = max_num * 10 + (num_str[i] - '0');
    }

    printf("%lld\n", max_num);

    return 0;
}*/
