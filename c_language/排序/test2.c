//
// Created by Jianglai on 2026/4/8.
//

//插入排序
#include<stdio.h>

void insertSort(int data[], int len)
{
    //用于暂存当前待插入的元素
    for (int i = 1; i < len; i++)  //从第二个元素开始逐个插入
    {
        int key = data[i];  //将当前元素保存为key
        int j = i - 1;  //从已排序序列的最后一个元素开始向前比较

        //向前查找插入位置，移动比key大的元素
        while (j >= 0 && data[j] > key)
        {
            data[j + 1] = data[j];   //将比 key大的元素后移
            j = j - 1;
        }
        //找到插入位置后,将key插入
        data[j + 1] = key;
    }
}
int main(int argc, char const *argv[])
{
    int data[] = {47, 35, 60, 95, 77};
    int len = sizeof(data) / sizeof(data[0]);
    insertSort(data, len);
    for (int i = 0; i < len; i++)
    {
        printf("%d ", data[i]);
    }
    return 0;
}