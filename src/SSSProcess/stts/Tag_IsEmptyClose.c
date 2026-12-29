/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int Tag_IsEmptyClose(const char *text)
{
    int i = 0;
    int ret = 0;

    while (text[i] == ' ' || text[i] == '\t' || text[i] == '\n')
        i++;
    if (text[i] != '/' || text[i + 1] != '>')
        ret = 1;
    return ret;
}

