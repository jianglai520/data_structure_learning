//
// Created by Jianglai on 2026/3/31.
//

#include<stdio.h>
#include <stdlib.h>
#define MAXSIZE 100

typedef int ElemType;

//顺序表定义
typedef struct
{
    ElemType *data;
    int length;
}SeqList;

//顺序表初始化--动态分配内存
SeqList* initList()
{
    SeqList *L = (SeqList*)malloc(sizeof(SeqList));
    L->data = (ElemType*)malloc(MAXSIZE * sizeof(ElemType));
    L->length = 0;
    return L;
}

//在尾部添加元素
int appendElem(SeqList *L, ElemType e)
{
    if (L->length >= MAXSIZE)
    {
        printf("该顺序表已经满了!\n");
        return 0;
    }

    L->data[L->length++] = e;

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


//插入数据
int insertElem(SeqList *L, int pos, ElemType e)
{
    if (L->length >= MAXSIZE)
    {
        printf("该顺序表已经满了!\n");
        return 0;
    }

    if (pos < 1 || pos > L->length)
    {
        printf("插入数据位置有错误!\n");
        return 0;
    }

    if (pos <= L->length)
    {
        for (int i = L->length -1; i >= pos; i--)
        {
            L->data[i + 1] = L->data[i];
        }
        L->data[pos-1] = e;
        L->length++;
    }
    return 1;
}


//删除数据
int delElem(SeqList *L, int pos, ElemType *e)
{
    if (L->length == 0)
    {
        printf("该顺序表是空表!\n");
        return 0;
    }

    if (pos < 1 || pos > L->length)
    {
        printf("删除位置有误，请重新输入!\n");
        return 0;
    }
    *e = L->data[pos - 1];
    if (pos < L->length)
    {
        for (int i = pos; i < L->length - 1; i++)
        {
            L->data[i-1] = L->data[i];
        }
    }
    L->length--;
    return 1;
}


//查找数据位置
int findElem(SeqList *L,ElemType e)
{
    if (L->length == 0)
    {
        printf("空列表");
    }

    for (int i = 0; i < L->length; i++)
    {
        if (L->data[i] == e)
        {
            return i+1;
        }
    }
    return 0;
}


int main(int argc, char const *argv[])
{
    //声明一个线性表并初始化
    SeqList *list= initList();
    appendElem(list, 1);
    appendElem(list, 24);
    appendElem(list, 6);
    appendElem(list, 4);
    listElem(list);
    insertElem(list, 3, 2);
    listElem(list);
    ElemType delnum;
    delElem(list, 1, &delnum);
    printf("被删除的数据是:%d\n", delnum);
    listElem(list);
    printf("%d\n",findElem(list,4));
    return 0;
}
