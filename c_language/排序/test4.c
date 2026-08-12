//
// Created by Jianglai on 2026/4/8.
//
#include<stdio.h>

void swap(int *data, int m, int n)
{
    int temp = data[m];
    data[m] = data[n];
    data[n] = temp;
}

void slectSort(int *data, int len)
{
    int min;
    for (int i = 0; i < len; i++)
    {
        min = i;
        for (int j = i ; j < len; j++)
        {
            if (data[min] > data[j])
            {
                min = j;
            }
        }
        if (i != min)
        {
            swap(data, i, min);
        }
    }
}

int main(int argc, char const *argv[])
{
    int data[] = {47, 35, 60, 95, 77, 15, 28};
    int len = sizeof(data)/sizeof(data[0]);
    slectSort(data, len);
    for (int i = 0; i < len; i++)
    {
        printf("%d ", data[i]);
    }
    return 0;
}