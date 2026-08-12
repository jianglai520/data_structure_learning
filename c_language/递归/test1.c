//
// Created by Jianglai on 2026/4/2.
//
//传统方式计算累加和

#include<stdio.h>

int fun(int n)
{
    int sum = 0;
    for (int i = 0; i<=n; i++)
    {
        sum += i;
    }
    return sum;
}

int main(int argc, char const *argv[])
{
    int a = fun(100);
    printf("%d\n", a);
    return 0;
}