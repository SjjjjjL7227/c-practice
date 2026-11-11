#include <stdio.h>

typedef struct
{
    char buf[64];
    int read;
    int write;
    int count;
} ring_buf_t;

void rb_init(ring_buf_t *rb)
{
    rb->read=0;
    rb->write=0;
    rb->count=0;
}

int rb_write(ring_buf_t *rb, char c)
{
    if (rb->count >= 64)
    {
        return -1;
    }

    rb->buf[rb->write % 64] = c;
    rb->write = (rb->write + 1)% 64;
    rb->count++;
    return 0;
}

int rb_read(ring_buf_t *rb, char *c)
{
    if(rb->count == 0)
    {
        return -1;
    }
    *c = rb->buf[rb->read % 64];
    rb->read = (rb->read + 1)% 64;
    rb->count--;
    return 0;
}

int main()
{
    ring_buf_t rb;
    rb_init(&rb);

    for (char c = 'A'; c <= 'Z'; c++)
    {
        if (rb_write(&rb, c) != 0)
        {
            printf("full at %c\n", c);
            break;
        }
    }
    char ch;
    while (rb_read(&rb, &ch) == 0)
    {
        printf("%c", ch);
    }
    printf("\n");
    return 0;
}

