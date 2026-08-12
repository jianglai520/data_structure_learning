//
// Created by Jianglai on 2026/4/2.
//

//斐波那契数列--递归形式

#include<stdio.h>

int fun(int const n)
{
    if (n <= 0)
    {
        return 0;
    }
    else if (n == 1  || n == 2)
    {
        return 1;
    }
    else
    {
        return fun(n -2) + fun(n -1);
    }
}

int main(int argc,char *argv[])
{
    int const num = fun(10);
    printf("%d\n",num);
    return 0;
}

