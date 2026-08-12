//
// Created by Jianglai on 2026/3/31.
//


#include<stdio.h>
#define MAXSIZE 100

typedef int ELemType;

//顺序表定义
typedef struct
{
    ELemType data[MAXSIZE];
    int length;
}SeqList;


//顺序表初始化
void initList(SeqList* L)
{
    L->length = 0;
}

//顺序表尾部添加元素
int appendElem(SeqList* L, ELemType e)
{
    if (L->length>=MAXSIZE)
    {
        printf("顺序表已经满了!");
        return 0;
    }

    L->data[L->length++] = e;
    return 1;
}

//遍历
void listELem(SeqList* L)
{
    for (int i = 0; i<L->length; i++)
    {
        printf("%d\n", L->data[i]);
    }
    printf("\n");
}

//插入数据
int insertElem(SeqList* L, ELemType e, int pos)
{
    if (L->length >= MAXSIZE)
    {
        printf("该顺序表已经满了\n");
        return 0;
    }
    if (pos < 1 || pos > L->length)
    {
        printf("插入位置有误!\n");
        return 0;
    }

    if (pos <= L->length)
    {
        for (int i = L->length-1; i >= pos; i--)
        {
            L->data[i+1] = L->data[i];
        }
        L->data[pos-1] = e;
        L->length++;     //顺序表长度加1
    }
    return 1;
}

int main(int argc, char const *argv[])
{
    SeqList list;
    initList(&list);
    appendElem(&list, 1);
    appendElem(&list, 2);
    appendElem(&list, 3);
    appendElem(&list, 4);
    listELem(&list);
    insertElem(&list, 1, 2);
    listELem(&list);
    return 0;
}

