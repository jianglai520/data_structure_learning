//
// Created by Jianglai on 2026/4/7.
//
//二叉排序树插入
#include<stdio.h>
#include<stdlib.h>

typedef int ElemType;   //定义二叉树节点数据类型

typedef struct TreeNode
{
    ElemType data;
    struct TreeNode* lchild;
    struct TreeNode* rchild;
}TreeNode;

typedef TreeNode* BiTree;

//先序遍历函数
void preOrder(BiTree T)
{
    if (T == NULL)
    {
        return;
    }
    printf("%d ", T->data);   //访问当前节点
    preOrder(T->lchild);
    preOrder(T->rchild);
}

int search_bst(BiTree T, int value, BiTree parent, BiTree *pos)
{
    if (T == NULL)
    {
        *pos = parent;
        return 0;
    }
    if (T->data == value)
    {
        *pos = T;      //找到目标值
        return 1;
    }
    if (T->data > value)
    {
        return search_bst(T->lchild, value, T, pos);  //查找的值比当前节点小，往左子树找
    }
    else
    {
        return search_bst(T->rchild, value, T, pos);  //查找的值比当前节点大，往右子树找
    }
}

int insert_bst(BiTree *T, int value)
{
    BiTree parent, pos;
    BiTree curr;

    int status = search_bst(*T, value, NULL, &pos);
    if (status == 0)
    {
        curr = (BiTree)malloc(sizeof(TreeNode));
        curr->data = value;
        curr->lchild = NULL;
        curr->rchild = NULL;
        //如果树为空，新节点作为根节点
        if (pos == NULL)
        {
            *T = curr;
        }
        //插入为左子节点
        else if (value < pos->data)
        {
            pos->lchild = curr;
        }
        else
        {
            pos->rchild = curr; // 修复：插入为右子节点
        }
        return 1;
    }
    else
    {
        return 0;  //如果已经存在--不插入
    }
}

int main(int argc, char const *argv[])
{
    int i = 0;
    BiTree T = NULL;

    //准备插入的初始序列
    int treeArr[] = {70, 55, 49, 30, 39, 53, 80, 75, 98, 95};

    //批量插入
    for (int i = 0; i < 10; i++)
    {
        insert_bst(&T, treeArr[i]);
    }

    preOrder(T);
    printf("\n");

    insert_bst(&T, 99);
    preOrder(T); // 修复：添加插入后的遍历，验证插入结果
    printf("\n");

    return 0; // 修复：移除多余的分号
}