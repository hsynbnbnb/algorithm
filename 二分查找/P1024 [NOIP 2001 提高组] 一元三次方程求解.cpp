#include<bits/stdc++.h>
#include <iomanip>
using namespace std;
/*	int a,b,c,d;
	cin>>a>>b>>c>>d;
	int x1,x2,x3;
	for(int x1=-100;x1<=100;x1++){
		for(int x2=-100;x2<=100;x2++){
			for(int x3=-100;x3<=100;x3++){
				if(a*x1*x1*x1+b*x2*x2+c*x3+d==0){
					printf("%.2d ",x1);
						printf("%.2d ",x2);
							printf("%.2d",x3);
				}
			}
		}//，应该只对一个变量  进行遍历和判断。
	}return 0;
}*/
double f(double a, double b, double c, double d, double x) {
    return a * x * x * x + b * x * x + c * x + d;
}
int main() {
    double a, b, c, d,x;//数据类型错误 
    cin >> a >> b >> c >> d;

    int count = 0;  // 记录已经找到的根的数量
    for (double x = -100; x <= 100; x += 0.001)//精度为0.01故使用0.001为步长 {
        double left = f(a, b, c, d, x);
        double right = f(a, b, c, d, x + 0.001);
        if (left*right<=0) {  // 利用零点存在定理判断根的存在
            double root = x;
            cout << fixed << setprecision(2) << root;//没有使用 fixed 时，cout << 1.23; 可能正常输出，但对于像 1.2300 可能会根据情况省略后面的零；而使用 fixed 后，就能保证输出格式的一致性。
            count++;//etprecision(2)：这也是一个操纵符，它来自 <iomanip> 头文件，用于设置输出浮点数的精度
            if (count < 3) {
                cout << " ";
            }
            x += 0.999;  // 由于根与根之差的绝对值 >= 1，跳过找到的这个根的区间
        }
    
    cout << endl;
    return 0;
}


#include<cstdio>
double a,b,c,d;
double fc(double x)
{
    return a*x*x*x+b*x*x+c*x+d;
}
int main()
{
    double l,r,m,x1,x2;
    int s=0,i;
    scanf("%lf%lf%lf%lf",&a,&b,&c,&d);  //输入
    for (i=-100;i<100;i++)
    {
        l=i; 
        r=i+1;
        x1=fc(l); 
        x2=fc(r);
        if(!x1) 
        {
            printf("%.2lf ",l); 
            s++;
        }      //判断左端点，是零点直接输出。
                        
                        //不能判断右端点，会重复。
        if(x1*x2<0)                             //区间内有根。
        {
            while(r-l>=0.001)                     //二分控制精度。
            {
                m=(l+r)/2;  //middle
                if(fc(m)*fc(r)<=0) 
                   l=m; 
                else 
                   r=m;   //计算中点处函数值缩小区间。
            }
            printf("%.2lf ",r);  
            //输出右端点。
            s++;
        }
        if (s==3) 
            break;             
            //找到三个就退出大概会省一点时间
    }
    return 0;
}
