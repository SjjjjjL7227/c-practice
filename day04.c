#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

// 模板示例：创建节点（malloc + 赋值 + next 置空）
Node *create_node(int data)
{
    Node *p = (Node *)malloc(sizeof(Node));
    p->data = data;
    p->next = NULL;
    return p;
}

// 头插：把新节点放到链表最前面
void insert_head(Node **head, int data)
{
    Node *new_node = create_node(data);
    // 新节点的 next 指向原来的头，然后让 head 指向新节点
    new_node->next = *head;
    //更新头指针为新节点
    *head = new_node;
}

// 尾插：把新节点接到链表最后面
void append(Node **head, int data)
{
    Node *new_node = create_node(data);
    // 空链表：直接当头；非空：走到最后一个节点再接上
    if(*head == NULL){
        *head = new_node;
        return;
    }
    //非空链表：遍历走到最后一个节点
    Node *p = *head;
    while (p->next != NULL){
        p = p->next;
    }
    p->next = new_node;
}

// 查找：找到 data 对应的节点
Node *find(Node *head, int data)
{
    Node *p = head;
    while (p != NULL)
    {
        if (p->data == data)
        {
            return p;
        }
        p = p->next;
    }
    return NULL;
    // 从头往后走，data 相等就返回它；走完返回 NULL
}

// 删除：移除 data 对应的节点
void delete_node(Node **head, int data)
{
    // 用 prev 记住前驱；删头节点要单独处理；free 前先记住 next
}

// 打印：从头到尾输出每个节点的 data
void print_list(Node *head)
{
    // 从头开始，节点非空就打印、往后移
}

int main()
{
    // 建 3 个节点 -> 头插 1 个 -> 尾插 1 个 -> 查找 -> 删除 -> 打印
    return 0;
}