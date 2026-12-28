/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "lexentry.h"

int LexiconEntry_Convert(struct LexiconEntry *entry, unsigned short *text, unsigned int count, unsigned char **out)
{
    unsigned int size = entry->size;
    unsigned short *letter = entry->letters;
    unsigned short *classes;
    unsigned short *offsets;
    unsigned char *symbols;
    unsigned char *p;
    unsigned char *end;
    unsigned int n;
    unsigned int i;
    int err;

    for (n = 0; n < count && n < size; n++, letter++) {
        err = LexiconEntry_MapLetter(entry, text[n], letter);
        if (err != 0)
            return err;
    }
    if (n < count)
        return 0x5081;
    err = LexiconEntry_Classify(entry, entry->letters, entry->classes, n);
    if (err != 0)
        return err;
    symbols = entry->symbols;
    p = entry->out;
    end = p + entry->size - 1;
    offsets = entry->offsets;
    classes = entry->classes;
    for (i = 0; i < n; i++, classes++) {
        unsigned char *s = symbols + offsets[*classes - 1];

        if (*s == '_')
            continue;
        while (*s != 0)
            *p++ = *s++;
        if (p >= end)
            return 0x5081;
    }
    *p = 0;
    *out = entry->out;
    return 0;
}
