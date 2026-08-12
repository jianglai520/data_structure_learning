//
// Created by Jianglai on 2026/4/20.
//

#include <stdio.h>

int main()
{
    const int a = 5;
    const int* p = &a;
    printf("%d\n", *p);
    printf("%p\n", p);
    return 0;
}