#include "writer_pad.h"

int file_writer_open(struct writer_pad *p)
{
    if (p == NULL)
        return 22;
    if (p->flags & 1)
        return 0xfa8;
    p->flags |= 1;
    return 0;
}
