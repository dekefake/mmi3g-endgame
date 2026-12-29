#ifndef DYNSTRING_H
#define DYNSTRING_H

struct DynString {
    char *text;
    unsigned int len;
    int size;
};

int dynstring_init(struct DynString **s);
int dynstring_deInit(struct DynString **s);
int dynstring_reset(struct DynString *s);
int dynstring_append(struct DynString *s, const char *fmt, ...);
int dynstring_nappend(struct DynString *s, const char *text, unsigned int len);
int dynstring_sprintf(struct DynString *s, const char *fmt, ...);
int dynstring_allocAppendBuffer(struct DynString *s, int size);

#endif
