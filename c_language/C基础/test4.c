//
// Created by Jianglai on 2026/4/20.
//


#include <stdio.h>

int main()
{
    int arr[] = {12, 3, 4, 5, 6, 9};
    int* p = arr;
    for (int i = 0; i < sizeof(arr) / sizeof(arr[0]);i++)
    {
        printf("%d\n", arr[i]);
    }
    for (int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
    {
        printf("%d\n", *(p + i));
    }
    return 0;
}