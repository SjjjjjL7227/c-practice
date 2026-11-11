#include <stdio.h>

typedef struct
{
    char buf[64];
    int read;
    int write;
    int count;
} ring_buf_t;

// 同 day02：read / write / count 归零
void rb_init(ring_buf_t *rb)
{
    // TODO（同 day02）
}

// 同 day02：满返回 -1，否则写入并 write、count 前移
int rb_write(ring_buf_t *rb, char c)
{
    return 0; // TODO（同 day02）
}

// 同 day02：空返回 -1，否则读出并 read、count 后移
int rb_read(ring_buf_t *rb, char *c)
{
    return 0; // TODO（同 day02）
}

// 新：peek 只看队头，不读走；空返回 -1
int rb_peek(ring_buf_t *rb, char *c)
{
    // 和 read 一样取 buf[read % 64]，但 read、count 都不变
    return 0; // TODO
}

// 新：print 按顺序打印缓冲区里所有数据，不读走
void rb_print(ring_buf_t *rb)
{
    // 从 read 开始，一共数 count 个，逐个打印
}

int main()
{
    // init -> 写几个 -> peek -> print -> 读空
    return 0;
}
