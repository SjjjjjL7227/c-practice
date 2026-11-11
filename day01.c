#include <stdio.h>

// 交换两个 int 的值（传指针）
void swap(int *a, int *b)
{
    // 用临时变量中转一下
}

// 自己实现 strcpy：把 src 拷贝到 dst（含结尾 '\0'），返回 dst
char *my_strcpy(char *dst, const char *src)
{
    // 逐个字符拷，直到把 '\0' 也拷过去
    return NULL; // TODO: 改成返回 dst
}

// 自己实现 strlen：返回字符串长度（不含 '\0'）
int my_strlen(const char *s)
{
    // 从 s 往后数，遇到 '\0' 停下
    return 0; // TODO
}

int main()
{
    // 测 swap -> 测 strcpy -> 测 strlen
    return 0;
}
