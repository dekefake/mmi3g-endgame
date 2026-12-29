#include "wmv9_core.h"

void bits_init(Wmv9Bits *bits, unsigned *data, int size)
{
    unsigned word, next_word;
    unsigned *position = data;

    word = *position++;
    next_word = *position++;
    bits->word = word;
    bits->bits = 32;
    bits->next = position;
    bits->end = (unsigned char *)data + size;
    bits->consumed = 0;
    bits->next_word = next_word;
}

void bits_clear(Wmv9Bits *bits)
{
    bits->next = 0;
    bits->word = 0;
    bits->next_word = 0;
    bits->bits = 0;
    bits->end = 0;
    bits->consumed = 0;
}
