#include <string.h>
#include "../tokenizer.h"

char *tokQuoted(CTokenizer *t, char *dst, int size) __asm__("FUN_08081258");
char *tokQuoted(CTokenizer *t, char *dst, int size)
{
    int n;
    int esc;
    memset(dst, 0, size);
    if (!t->mValid)
        return 0;
    if (!t->mBuf[t->mPos]) {
        t->mValid = 0;
        return 0;
    }
    while (t->mBuf[t->mPos]) {
        if (t->mBuf[t->mPos] == '"') {
            t->mPos++;
            break;
        }
        t->mPos++;
    }
    n = 0;
    esc = 0;
    while (t->mBuf[t->mPos] != 0) {
        if (esc == 0 && t->mBuf[t->mPos] == '"') {
            tokSkip(t);
            return dst;
        }
        if (n >= size) {
            t->mValid = 0;
            return 0;
        }
        if (esc) {
            char c = t->mBuf[t->mPos];
            switch (c) {
            case 't':
                dst[n++] = '\t';
                t->mPos++;
                break;
            case 'r':
                dst[n++] = '\r';
                t->mPos++;
                break;
            case 'n':
                dst[n++] = '\n';
                t->mPos++;
                break;
            case 'f':
                dst[n++] = '\f';
                t->mPos++;
                break;
            default:
                dst[n++] = t->mBuf[t->mPos];
                t->mPos++;
                break;
            }
            esc = 0;
        } else {
            if (t->mBuf[t->mPos] == '\\')
                esc = 1;
            else
                dst[n++] = t->mBuf[t->mPos];
            t->mPos++;
        }
    }
    t->mValid = 0;
    return 0;
}
