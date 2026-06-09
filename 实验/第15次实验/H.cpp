#include <stdio.h>

struct complex{
    int real;
    int imag;
};

struct complex multiply(struct complex x, struct complex y);

int main()
{
    struct complex product, x, y;

    scanf("%d%d%d%d", &x.real, &x.imag, &y.real, &y.imag);
    product = multiply(x, y);//product（比如在 main 函数里定义的）其实就是用来接收 multiply 函数返回值的
    printf("(%d+%di) * (%d+%di) = %d + %di\n", 
            x.real, x.imag, y.real, y.imag, product.real, product.imag);

    return 0;
} 
struct complex multiply(struct complex x, struct complex y){
	/*product.real= x.real*y.real-x.imag*y.imag;
	product.imag=x.real*y.imag+x.imag*y.real;*/
	 struct complex result;//必须先定义product变量 
    // 根据复数乘法规则：(a + bi) * (c + di) = (ac - bd) + (ad + bc)i
    result.real = x.real * y.real - x.imag * y.imag;
    result.imag = x.real * y.imag + x.imag * y.real;
    return result;
}
