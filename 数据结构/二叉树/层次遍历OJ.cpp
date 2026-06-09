#include<bits/stdc++.h>

using namespace std;
int main()
{
	string s;
	cin>>s;
	int n=s.length();
	cout<<" ";
	for(int i=0;i<n;i++){
		if(s[i]!='#'){
			
			cout<<s[i]<<" ";
		}
	}return 0;
}
//头文件包含冗余：#include<bits/stdc++.h> 是一个非标准的头文件，它包含了几乎所有标准库的头文件。同时又包含了 <string> 头文件，这是多余的，因为 #include<bits/stdc++.h> 已经包含了 <string>。
//strlen 使用错误：strlen 是 C 语言中用于计算 C 风格字符串（以 '\0' 结尾的字符数组）长度的函数，而你使用的是 C++ 的 std::string 类型。对于 std::string，应该使用 s.length() 或者 s.size() 来获取其长度。
//字符比较错误：s[i] 是一个字符，而 "#" 是一个字符串字面量。在 C++ 中，字符和字符串不能直接进行比较，应该使用字符 '#' 进行比较。
