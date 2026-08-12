//
// Created by Jianglai on 2026/4/7.
//

//二分查找
#include<stdio.h>

int binary_search(int *data, int len, int value)
{
    int low = 0;
    int high = len - 1;       //查找表最大下标
    while (low <= high)
    {
        const int mid = (low + high) / 2;
        if (value == data[mid])
        {
            return mid;
        }
        else if (value < data[mid])
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }
    return -1;
}

int main(int argc, char const *argv[])
{
    int arr[] = {2, 13, 22, 38, 46, 58, 66, 77, 85, 98};
    int const len = sizeof(arr) / sizeof(arr[0]);
    int const pos = binary_search(arr, len, 66);
    printf("%d\n", pos);
    return 0;
}
