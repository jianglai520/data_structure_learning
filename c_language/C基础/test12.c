//
// Created by Jianglai on 2026/4/21.
//

#include <stdio.h>
#include <stdlib.h>

void fun(int* temp)
{
    temp = (int*)malloc(sizeof(int));
    *temp = 45;
    free(temp);

}

int main()
{
    int *p = NULL;
    fun(p);
    printf("%d\n", *p);     //输出啥也没有
    free(p);
    return 0;
}