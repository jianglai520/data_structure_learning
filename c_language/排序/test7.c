//
// Created by Jianglai on 2026/4/8.
//
//二路归并排序

#include<stdio.h>

void merge(int *data, int left, int mid, int right)
{
    int temp[100];   //临时数组，用于存放合并结果
    int i = left;
    int j = mid + 1;
    int k = 0;

    //将两个有序部分按照大小关系依次放入temp中
    while (i <= mid && j <= right)
    {
        if (data[i] <= data[j])
        {
            temp[k++] = data[i++];
        }
        else
        {
            temp[k++] = data[j++];
        }
    }

    //将剩余的左边部分拷贝到temp中
    while (i <= mid)
    {
        temp[k++] = data[i++];
    }

    //将剩余的右边部分拷贝到temp中
    while (j <= right)
    {
        temp[k++] = data[j++];
    }

    //将temp中的结果拷贝回原数组中，完成合并
    for (int t = 0; t < k; t++)
    {
        data[left + t] = temp[t];
    }
}

void mergeSort(int *data ,int left, int right)
{
    if (left < right)
    {
        int mid = (left + right) / 2;

        mergeSort(data, left, mid);  //递归--对左半部分进行排序

        mergeSort(data, mid + 1, right);  //对右半部分进行排序

        merge(data, left, mid, right);   //将排好序的左右两部分合并
    }

}


int main(int argc, char const *argv[])
{
    int data[] = {47, 35, 60, 95, 77, 15, 28, 52};
    int len = sizeof(data) / sizeof(data[0]);

    mergeSort(data, 0, len - 1);    //对整个数组进行排序
    for (int i = 0; i < len; i++)
    {
        printf("%d ", data[i]);
    }
    return 0;
}