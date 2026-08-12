//
// Created by Jianglai on 2026/4/20.
//动态内存分配
#include <stdio.h>
#include <stdlib.h>


int main(int argc, char* argv[])
{
    int *p;
    p = (int*)malloc(sizeof(int));
    *p = 10;
    printf("%d\n", *p);
    free(p);
    return 0;
}