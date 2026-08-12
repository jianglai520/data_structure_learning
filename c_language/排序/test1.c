//
// Created by Jianglai on 2026/4/8.
//

//冒泡排序
#include<stdio.h>

//定义交换函数
void swap(int *data, int m, int n)
{
    int temp = data[m];
    data[m] = data[n];
    data[n] = temp;
}

//实现冒泡排序:将数组data中的元素按找升序排列
void bubbleSort(int *data, int len)
{
    for (int i = 0; i < len - 1; i++)    //外层循环控制"趟数",一共需要len次比较(严格来说是len-1次）
    {
        //内层循环控制每趟中相邻元素的比较和交换
        //每次比较到len - i - 1,因为右侧已经排好序
        for (int j = 0; j < len - 1 - i; j++)
        {
            if (data[j] > data[j + 1])
            {
                //如果前一个元素比后一个大,则交换它们
                swap(data, j, j + 1);  //调用 swap 函数进行交换
            }
        }
    }
}

int main(int argc, char const *argv[])
{
    int data[] = {47, 35, 60, 95, 77, 15, 28};  //定义待排序的整数数组
    int len = sizeof(data) / sizeof(data[0]);
    bubbleSort(data, len);
    for (int i = 0; i < len; i++)
    {
        printf("%d ", data[i]);
    }
    return 0;
}