#include "scp.h"

typedef struct Scanner {
    int start;
    int pos;
    int a8;
    int end;
    int mode;
} Scanner;

int sMemBuf_ReadI32(Scanner *s);
int sScanner_Seek(Scanner *s, int key);

int sScanner_Seek(Scanner *s, int key)
{
    int n;

    if (s == NULL || s->start == 0) {
        return -2;
    }
    s->pos = s->end;
    s->mode = 8;
    n = sMemBuf_ReadI32(s);
    while (n != 0) {
        if (n == key) {
            n = sMemBuf_ReadI32(s);
            s->mode = n;
            return n;
        }
        s->pos += sMemBuf_ReadI32(s);
        s->mode = 8;
        n = sMemBuf_ReadI32(s);
    }
    return -1;
}
