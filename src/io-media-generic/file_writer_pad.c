#include "writer_pad.h"

int file_writer_set_output(struct writer_pad *p, void *output)
{
    if (p == NULL || output == NULL)
        return 22;
    p->writer->output = output;
    p->flags |= 2;
    return 0;
}

int file_writer_set_reader(struct writer_pad *p, void *reader, void *arg)
{
    if (p == NULL || p->filter == NULL || reader == NULL || arg == NULL)
        return 22;
    if (!(p->flags & 1))
        return 0xfa9;
    if (!(p->flags & 2))
        return 0xfac;
    p->writer->reader = reader;
    p->writer->reader_arg = arg;
    return 0;
}
