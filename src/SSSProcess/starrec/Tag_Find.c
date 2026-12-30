/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

struct Tag *Tag_Find(struct Tag *tag, unsigned int code)
{
    code &= 0xff0fffff;
    while (tag != 0 && tag->f4 != code)
        tag = tag->next;
    return tag;
}
