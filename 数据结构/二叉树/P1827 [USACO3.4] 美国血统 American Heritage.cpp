#include<bits/stdc++.h>
using namespace std; 

void dfs(string s1, string s2){
    char root = s2[0];//先在s2中找到根节点C 
    int l = s1.find(root), r = s1.size() - 1 - l;//find：找到该字符在字符串中的位置 ，再从s1中找到从s2中找到的根节点C，并计算左右子树的长度 
   //构造子树 
    if(l){
        string s1_l = s1.substr(0,l), s2_l = s2.substr(1,l);//对新的子串再一次重复上述步骤，如此处是ABEDF，和BADEF 
        dfs(s1_l,s2_l);//左 
    }/*只有当左子树处理完毕（也就是左子树的所有节点都按照后序遍历输出完成），才会接着判断右子树是否存在。*/
    if(r){
        string s1_r = s1.substr(l+1,r), s2_r = s2.substr(l+1,r);
        dfs(s1_r,s2_r);//右 
    }
    cout << root;//根 
}

int main() {
    string inorder, preorder;
    cin >> inorder >> preorder;
    dfs(inorder, preorder);
    return 0;
}//问题的核心在于1.怎么划分左右子树：运用substr函数 :一个字符串里提取子字符串 2. 怎么递归遍历的见b站学习收藏夹使用动画讲解 二叉树递归遍历的代码，数据结构与算法 
