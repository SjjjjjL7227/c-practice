#include <stdio.h>

#define N 3

typedef struct
{
    char buf[N];
    int read;
    int write;
    // 注意：这里没有 count，用「浪费一格」来区分满和空
} ring_buf_t;

// 初始化：read、write 都归 0
void rb_init(ring_buf_t *rb)
{
    // TODO
}

// 写：满返回 -1，否则写入、write 前移，返回 0
// 满的判断：(write + 1) % N == read（故意空一格，buf[3] 最多只放 2 个）
int rb_write(ring_buf_t *rb, char c)
{
    // TODO
    return 0;
}

// 读：空返回 -1，否则读出、read 前移，返回 0
// 空的判断：read == write
int rb_read(ring_buf_t *rb, char *c)
{
    // TODO
    return 0;
}

int main()
{
    // 连写 A、B、C：第 3 个应返回 -1（满）；读掉一个后又可以写进
    return 0;
}
