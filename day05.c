#include <stdio.h>

#define STACK_SIZE 10

typedef struct
{
    int data[STACK_SIZE];
    int top;
} stack_t;

// 初始化：top = -1 表示空栈
void stack_init(stack_t *s)
{
    // TODO
}

// 入栈：满返回 -1；否则存进 data、top++，返回 0
int stack_push(stack_t *s, int v)
{
    // 满判断：top == STACK_SIZE - 1
    return 0; // TODO
}

// 出栈：空返回 -1；否则取出栈顶、top--，返回 0
int stack_pop(stack_t *s, int *v)
{
    // 空判断：top == -1
    return 0; // TODO
}

// 看栈顶：不出栈；空返回 -1，否则把栈顶放到 *v 返回 0
int stack_peek(stack_t *s, int *v)
{
    // 和 pop 一样，但不动 top
    return 0; // TODO
}

int main()
{
    // 建栈 -> push 几个 -> peek -> pop 到空
    return 0;
}
