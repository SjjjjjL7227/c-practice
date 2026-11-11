#include <stdio.h>

// 自己实现 strcmp：比较两个字符串，相等返回 0，不同返回差值
int my_strcmp(const char *s1, const char *s2)
{
    // 同步往后走，相等且没到 '\0' 就继续；停下时返回 *s1 - *s2
    return 0; // TODO
}

// 自己实现 strcat：把 src 接到 dst 末尾（覆盖 dst 的 '\0'），返回 dst
char *my_strcat(char *dst, const char *src)
{
    // 先让指针走到 dst 的 '\0'，再把 src 逐个拷过去（含 '\0'）
    return NULL; // TODO: 改成返回 dst
}

// 自己实现 strchr：在 s 里找字符 c，返回第一次出现的指针，找不到返回 NULL
char *my_strchr(const char *s, int c)
{
    // 遍历；命中 return (char *)s；走完 return NULL
    return NULL; // TODO
}

int main()
{
    // 测 strcmp -> 测 strcat -> 测 strchr
    return 0;
}
