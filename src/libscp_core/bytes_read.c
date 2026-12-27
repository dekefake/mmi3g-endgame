#include "scp.h"

typedef struct ByteSrc {
    int a0;
    void *buf;
    int a8[2];
    int cap;
} ByteSrc;

int sMemBuf_ReadI16(ByteSrc *s);
char sMemBuf_ReadByte(ByteSrc *s);
int sByteSrc_Read(ByteSrc *s, char *out);

int sByteSrc_Read(ByteSrc *s, char *out)
{
    int n;

    if (s == NULL) {
        return 7;
    }
    if (out == NULL) {
        return 4;
    }
    if (s->buf == NULL) {
        return 8;
    }
    if (s->cap <= 1) {
        return 9;
    }
    n = sMemBuf_ReadI16(s);
    if (n <= 0) {
        return 9;
    }
    while (--n != -1) {
        *out++ = sMemBuf_ReadByte(s);
    }
    *out = 0;
    return 0;
}
