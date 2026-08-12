//
// Created by Jianglai on 2026/4/8.
//


//堆排序
#include<stdio.h>

void swap(int *data, int m, int n)
{
    int temp = data[m];
    data[m] = data[n];
    data[n] = temp;
}

//向下调整堆(从root开始,len为当前堆的大小
void adjust(int *data, int root, int len)
{
    int child = 2 * root;   //左孩子下标
    int temp = data[root];  //保存当前根节点的值

    //只要存在孩子节点
    while (child <= len)
    {
        //如果有有孩子，且有孩子比左孩子大，则选择右孩子
        if (child < len && data[child] < data[child+1])
        {
            child++;  //右孩子下标
        }
        //如果当前节点比较大，不需要调整
        if (temp > data[child])
        {
            break;
        }
        //将子节点的值上移
        data[child/2] = data[child];
        child *= 2;
    }
    data[child/2] = temp;
}

void heapSort(int *data, int len)
{
    //1.建堆过程
    for (int i = len / 2; i > 0; i--)
    {
        adjust(data, i, len);
    }

    //2.排序过程
    for (int i = len; i > 1; i--)
    {
        swap(data, 1, i);
        adjust(data, 1, i-1);  //对剩余部分重新建堆
    }
}

int main()
{
    //data[0]未使用,占位是为了从data[1]开始建堆
    int data[] = {-1, 47, 35, 60, 95, 77, 15, 28};
    int const len = sizeof(data) / sizeof(data[0]);

    //调用堆排序函数(不包含占位的data[0]
    heapSort(data, len-1);

    //输出排序结果
    for (int i = 0; i < len; i++)
    {
        printf("%d ", data[i]);
    }
    return 0;
}
