//
// Created by Jianglai on 2026/4/1.
//

//双指针(快慢指针)
#include<stdio.h>
#include<stdlib.h>
//
typedef int ElemType;

//定义链表节点结构
typedef struct Node
{
    ElemType data;
    struct Node *link;
} Node;

//查找链表倒数第k个节点的函数
int findKthFromEnd(Node *list, int k)
{
    if (list == NULL || k <= 0)
    {
        return 0;  //链表为空或者不合法
    }
    Node *fast = list;
    Node *slow = list;

    //快指针先移动k步
    {
        for (int i = 0; i < k; i++)
        {
            if (fast->link == NULL)
            {
                return 0;  //k大于链表长度
            }
            fast = fast->link;
        }
    }
    //快慢指针同时移动，知道快指针到达链表末尾
    while (fast->link != NULL)
    {
        fast = fast->link;
        slow = slow->link;
    }
    printf("倒数第%d个节点的值为:%d\n", k, slow->
        link->data);
    return 1;
}

//创建链表的辅助函数（用于测试）
Node* createNode(int arr[], int n)
{
    Node *head = (Node*)malloc(sizeof(Node));
    head->link = NULL;
    Node *p = head;
    for (int i = 0; i < n; i++)
    {
        Node *newNode = (Node*)malloc(sizeof(Node));
        newNode->data = arr[i];
        newNode->link = NULL;
        p->link = newNode;
        p = newNode;
    }
    return head;
}


//打印链表的辅助函数，用于测试
void printList(Node *list)
{
    Node *p = list->link;
    while (p != NULL)
    {
        printf("%d ", p->data);
        p = p ->link;
    }
    printf("\n");
}


int main(int argc, char const *argv[])
{
    //测试用例
    int arr[] = {1,2,3,4,5,6,7,8,9, 10};
    int n = sizeof(arr) / sizeof(arr[0]);

    Node *list = createNode(arr, n);
    printf("链表内容:");
    printList(list);

    // 测试查找倒数第3个节点
    int k = 3;
    int result = findKthFromEnd(list, k);
    if (result == 0) {
        printf("查找失败，k值不合法或超出链表长度\n");
    }

    // 测试查找倒数第10个节点
    k = 10;
    result = findKthFromEnd(list, k);
    if (result == 0) {
        printf("查找失败，k值不合法或超出链表长度\n");
    }

    // 测试查找倒数第11个节点（超出长度）
    k = 11;
    result = findKthFromEnd(list, k);
    if (result == 0) {
        printf("查找失败，k值不合法或超出链表长度\n");
    }

    return 0;
}




