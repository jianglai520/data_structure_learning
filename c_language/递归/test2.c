//
// Created by Jianglai on 2026/4/2.
//

//递归计算累加和
#include<stdio.h>

int fun(int const n)
{
    if (n == 1)
    {
        return 1;
    }
    else
    {
        return fun(n-1) + n;   //利用了栈内存,一层一层往里进，一定要又中断的条件
    }
}

int main(int argc,char *argv[])
{
    int const a = fun(100);
    printf("%d\n", a);
    return 0;
}