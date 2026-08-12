//
// Created by Jianglai on 2026/4/7.
//


#include <stdio.h>

//顺序查找函数
int search(int* data, int len, int value)
{
    //data:查找表 n:表中元素个数 value:要查找的内容
    for (int i = 0; i < len; i++)
    {
        if (data[i] == value)
        {
            return i;   //返回找到的元素的下标
        }
    }
    return -1;   //没有查到则返回-1
}

int main(int argc, char const *argv[])
{
    int arr[] = {15, 54, 76, 6, 9, 45, 12};
    const int len = sizeof(arr) / sizeof(arr[0]);
    const int pos = search(arr, len, 6);
    printf("%d\n", pos);
    return 0;
}