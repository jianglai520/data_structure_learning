//
// Created by Jianglai on 2026/4/2.
//

#include<stdio.h>

typedef enum
{
    mon, tue, wed, thu, fri, sat, sun     //没有分号
}weekday;

int main()
{
    weekday a;
    a = mon;
    weekday b;
    b = tue;
    printf("%d\n", a);
    printf("%d\n", b);
    return 0;
}