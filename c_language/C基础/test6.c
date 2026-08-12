//
// Created by Jianglai on 2026/4/20.
//

#include <stdio.h>

//结构体定义
struct point
{
    int x;
    int y;
};

int main()
{
    struct point p;
    p.x = 2;
    p.y = 3;
    printf("%zu\n", sizeof(p));   //8
    printf("%d %d\n", p.x, p.y);  //2 3
    return 0;
}