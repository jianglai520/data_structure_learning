//
// Created by Jianglai on 2026/4/2.
//

//斐波那契数列--传统方式

#include<stdio.h>

int fun(int const n)
{

    if (n == 1 || n == 2)
    {
        return 1;
    }
    if (n > 2)
    {
        int first_num = 1;
        int second_num = 1;
        int result = 0;
        for (int i = 2; i < n; i++)
        {
            result = first_num + second_num;
            first_num = second_num;
            second_num = result;
        }
        return result;
    }

}

int main(int argc, char const *argv[])
{
    int const a = fun(10);
    printf("%d\n", a);
    return 0;
}