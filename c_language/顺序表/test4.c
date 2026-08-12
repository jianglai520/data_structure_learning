//
// Created by Jianglai on 2026/3/31.
//

#include<stdio.h>
#define MAXSIZE 100     //注意后面没有分号！！！

typedef int ElemType;


//顺序表定义
typedef struct
{
    ElemType data[MAXSIZE];
    int length;
}SeqList;

//顺序表初始化
void initList(SeqList *L)
{
    L->length = 0;
}

//在尾部添加元素
int appendElem(SeqList *L, ElemType e)
{
    if (L->length>=MAXSIZE)
    { printf("顺序表已经满了");
        return 0;
    }

    L->data[L->length] = e;
    L->length++;
    return 1;
}

//遍历
void listElem(SeqList *L)
{
    for (int i = 0; i < L->length; i++)
    {
        printf("%d\n", L->data[i]);
    }
    printf("\n");
}

int main()
{
    //声明一个线性表并初始化
    SeqList list;
    initList(&list);
    printf("初始化已经成功,目前长度占用%d\n", list.length);
    printf("目前占用内存%zu字节\n", sizeof(list.data));
    appendElem(&list,88);
    appendElem(&list,42);
    appendElem(&list,84);
    appendElem(&list,12);
    listElem(&list);

    return 0;
}