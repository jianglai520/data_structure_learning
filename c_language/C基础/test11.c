//
// Created by Jianglai on 2026/4/20.
//

//二级指针
#include<stdio.h>
#include<stdlib.h>

void fun(int** temp)
{
    *temp = (int*) malloc (sizeof(int));
    **temp = 100;
}

int main(int argc, char const *argv[])
{
    int *p = NULL;   //声明指针变量p, p是个空指针
    fun(&p);
    printf("%d\n", *p);
    free(p);
    return 0;
}