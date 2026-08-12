//
// Created by Jianglai on 2026/4/7.
//

//二叉排序树删除
#include <stdio.h>
#include <stdlib.h>

typedef int ElemType;   // 定义二叉树节点数据类型

typedef struct TreeNode {
    ElemType data;
    struct TreeNode* lchild;
    struct TreeNode* rchild;
} TreeNode;

typedef TreeNode* BiTree;

// 先序遍历函数
void preOrder(BiTree T) {
    if (T == NULL) {
        return;
    }
    printf("%d ", T->data);   // 访问当前节点
    preOrder(T->lchild);
    preOrder(T->rchild);
}

// 中序遍历函数（验证二叉排序树的性质）
void inOrder(BiTree T) {
    if (T == NULL) {
        return;
    }
    inOrder(T->lchild);
    printf("%d ", T->data);   // 访问当前节点
    inOrder(T->rchild);
}

// 查找函数（用于删除操作）
int search_bst(BiTree T, int value, BiTree parent, BiTree *pos, BiTree *parent_pos) {
    if (T == NULL) {
        *pos = NULL;
        *parent_pos = parent;
        return 0;
    }
    if (T->data == value) {
        *pos = T;      // 找到目标值
        *parent_pos = parent;
        return 1;
    }
    if (T->data > value) {
        return search_bst(T->lchild, value, T, pos, parent_pos);  // 查找的值比当前节点小，往左子树找
    } else {
        return search_bst(T->rchild, value, T, pos, parent_pos);  // 查找的值比当前节点大，往右子树找
    }
}

// 找到以T为根的子树中的最大节点
BiTree findMax(BiTree T, BiTree *parent) {
    BiTree current = T;
    while (current->rchild != NULL) {
        *parent = current;
        current = current->rchild;
    }
    return current;
}

// 二叉排序树删除操作
int delete_bst(BiTree *T, int value) {
    BiTree pos, parent_pos;
    int status = search_bst(*T, value, NULL, &pos, &parent_pos);
    if (status == 0) {
        return 0;  // 未找到目标值，删除失败
    }

    // 情况1：删除的节点是叶子节点
    if (pos->lchild == NULL && pos->rchild == NULL) {
        if (parent_pos == NULL) {
            // 删除的是根节点
            free(pos);
            *T = NULL;
        } else if (parent_pos->lchild == pos) {
            parent_pos->lchild = NULL;
            free(pos);
        } else {
            parent_pos->rchild = NULL;
            free(pos);
        }
    }
    // 情况2：删除的节点只有右子树
    else if (pos->lchild == NULL) {
        if (parent_pos == NULL) {
            // 删除的是根节点
            *T = pos->rchild;
            free(pos);
        } else if (parent_pos->lchild == pos) {
            parent_pos->lchild = pos->rchild;
            free(pos);
        } else {
            parent_pos->rchild = pos->rchild;
            free(pos);
        }
    }
    // 情况3：删除的节点只有左子树
    else if (pos->rchild == NULL) {
        if (parent_pos == NULL) {
            // 删除的是根节点
            *T = pos->lchild;
            free(pos);
        } else if (parent_pos->lchild == pos) {
            parent_pos->lchild = pos->lchild;
            free(pos);
        } else {
            parent_pos->rchild = pos->lchild;
            free(pos);
        }
    }
    // 情况4：删除的节点有两个子树
    else {
        BiTree max_parent = pos;
        BiTree max_node = findMax(pos->lchild, &max_parent);  // 找左子树的最大节点
        pos->data = max_node->data;  // 用左子树最大节点的值替换当前节点的值

        // 删除左子树的最大节点（该节点最多只有左子树）
        if (max_parent == pos) {
            max_parent->lchild = max_node->lchild;
        } else {
            max_parent->rchild = max_node->lchild;
        }
        free(max_node);
    }
    return 1;  // 删除成功
}

// 插入函数（用于构建初始树）
int insert_bst(BiTree *T, int value) {
    BiTree parent, pos;
    BiTree curr;

    int status = search_bst(*T, value, NULL, &pos, &parent);
    if (status == 0) {
        curr = (BiTree)malloc(sizeof(TreeNode));
        curr->data = value;
        curr->lchild = NULL;
        curr->rchild = NULL;
        // 如果树为空，新节点作为根节点
        if (parent == NULL) {
            *T = curr;
        }
        // 插入为左子节点
        else if (value < parent->data) {
            parent->lchild = curr;
        } else {
            parent->rchild = curr;
        }
        return 1;
    } else {
        return 0;  // 如果已经存在--不插入
    }
}

int main(int argc, char const *argv[]) {
    BiTree T = NULL;

    // 准备插入的初始序列
    int treeArr[] = {70, 55, 49, 30, 39, 53, 80, 75, 98, 95};

    // 批量插入构建二叉排序树
    for (int i = 0; i < 10; i++) {
        insert_bst(&T, treeArr[i]);
    }

    printf("初始树的先序遍历：");
    preOrder(T);
    printf("\n");
    printf("初始树的中序遍历：");
    inOrder(T);
    printf("\n");

    // 测试删除叶子节点（39）
    printf("\n删除叶子节点39后：\n");
    delete_bst(&T, 39);
    printf("先序遍历：");
    preOrder(T);
    printf("\n中序遍历：");
    inOrder(T);
    printf("\n");

    // 测试删除只有一个子节点的节点（49）
    printf("\n删除只有一个子节点的节点49后：\n");
    delete_bst(&T, 49);
    printf("先序遍历：");
    preOrder(T);
    printf("\n中序遍历：");
    inOrder(T);
    printf("\n");

    // 测试删除有两个子节点的节点（55）
    printf("\n删除有两个子节点的节点55后：\n");
    delete_bst(&T, 55);
    printf("先序遍历：");
    preOrder(T);
    printf("\n中序遍历：");
    inOrder(T);
    printf("\n");

    // 测试删除根节点（70）
    printf("\n删除根节点70后：\n");
    delete_bst(&T, 70);
    printf("先序遍历：");
    preOrder(T);
    printf("\n中序遍历：");
    inOrder(T);
    printf("\n");

    return 0;
}
