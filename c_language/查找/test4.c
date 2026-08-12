//
// Created by Jianglai on 2026/4/7.
//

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

//用数组模拟先序创建一棵二叉树(-1代表空节点)
int treeArr[] = {70, 55, 49, 30, -1, 39, -1, -1, 53, -1, -1, -1, 80, 75, -1, -1, 98, 95, -1, -1, -1};
int idx = 0;

void createTree(BiTree *T)
{
    ElemType num;
    num = treeArr[idx++];

    if (num == -1)   //代表空指针
    {
        *T = NULL;
    }
    else
    {
        *T = (TreeNode*)malloc(sizeof(TreeNode));
        (*T)->data = num;
        createTree(&(*T)->lchild);
        createTree(&(*T)->rchild);
    }
}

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

int main(int argc, char const *argv[])
{
    BiTree T;
    createTree(&T);   //创建二叉排序树

    BiTree searchT;
    search_bst(T, 53, NULL, &searchT);

    preOrder(T);
    printf("\n");

    printf("%d\n", searchT->data);
    return 0;
}