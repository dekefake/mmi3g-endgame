#ifndef WRITER_PAD_H
#define WRITER_PAD_H

#include <stdlib.h>

struct writer {
    void *output;
    void *reader;
    void *reader_arg;
};

struct writer_filter {
    int type;
    char *name;
    void *in;
    void *out;
    struct writer *priv;
};

struct writer_pad {
    int type;
    char *name;
    int f8;
    unsigned flags;
    char info[0x460];
    struct writer_filter *filter;
    int f474[3];
    struct writer *writer;
};

#endif
