//
// Created by Jianglai on 2026/4/2.
//

//枚举
#include <stdio.h>

enum weekday
{
    mon, tue, wed, thu, fri, sat, sun
};

int main(int argc, char const *argv[])
{
    enum weekday a;
    a = mon;
    enum weekday b;
    b = tue;
    printf("%d\n", a);
    printf("%d\n", b);
    return 0;
}



