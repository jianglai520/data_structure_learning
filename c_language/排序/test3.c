//
// Created by Jianglai on 2026/4/8.
//

//折半插入排序
#include<stdio.h>

void binaryInsertSort(int *data, int len)
{
    int low, high, key;
    int k;

    //从第二个元素开始遍历
    for (int i = 0; i < len; i++)
    {
        key = data[i];
        low = 0;
        high = i - 1;

        while (low <= high)
        {
            int mid = (low + high) / 2;
            if (data[mid] > key)
            {
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        int j = i - 1;
        while (j >= low)
        {
            data[j + 1] = data[j];
            j--;
        }
        data[low] = key;
    }
}

int main(int argc, char const *argv[])
{
    int data[] = {47, 35, 60, 95, 77, 15, 28};
    int len = sizeof(data)/sizeof(data[0]);
    binaryInsertSort(data, len);
    for (int i = 0; i < len; i++)
    {
        printf("%d ", data[i]);
    }
    return 0;
}