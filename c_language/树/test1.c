//
// Created by Jianglai on 2026/4/2.
//
//二叉树前序遍历
#include <stdio.h>
#include <stdlib.h>

typedef char ElemType;

typedef struct TreeNode
{
    ElemType data;
    struct TreeNode *lchild;
    struct TreeNode *rchild;
}TreeNode;

typedef TreeNode* BiTree;

char str[] = "ABDH#K###E##CFI###G#J##";
int idx = 0;

void createTree(BiTree *T)   //指针的指针 char ch = 'A'; int *p; p = &ch int **pp; pp = &p;
{
    ElemType ch;
    ch = str[idx++];
    if (ch == '#')
    {
        *T = NULL;
    }
    else
    {
        *T = (BiTree)malloc(sizeof(TreeNode));
        (*T)->data = ch;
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

    printf("%c ", T->data);
    preOrder(T->lchild);
    preOrder(T->rchild);
}


void inOrder(BiTree T)
{
    if (T == NULL)
    {
        return;
    }

    inOrder(T->lchild);
    printf("%c ", T->data);
    inOrder(T->rchild);
}

void postOrder(BiTree T)
{
    if (T == NULL)
    {
        return;
    }

    postOrder(T->lchild);
    postOrder(T->rchild);
    printf("%c ", T->data);
}

int main(int argc, char const *argv[])
{
    BiTree T;
    createTree(&T);

    preOrder(T);
    printf("\n");

    inOrder(T);
    printf("\n");

    postOrder(T);
    printf("\n");
    return 0;
}