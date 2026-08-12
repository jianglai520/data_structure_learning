//
// Created by Jianglai on 2026/4/20.
//

//动态内存分配--数组
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *a = (int*) malloc(sizeof(int) * 5);
    for (int i = 0; i < 5; i++)
    {
        a[i] = i;
    }
    for (int i = 0; i < 5; i++)
    {
        printf("a[%d] = %d\n", i, a[i]);
    }
    free(a);
    return 0;
}
