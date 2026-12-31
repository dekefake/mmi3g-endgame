/* SPDX-License-Identifier: GPL-2.0-or-later */
#include <stdio.h>

#include "c64x.h"

int main(void)
{
    unsigned pc, word;
    char text[128];

    while (scanf("%x %x", &pc, &word) == 2) {
        C64xInsn insn;
        c64x_decode(word, pc, &insn);
        c64x_format(&insn, text, sizeof(text));
        printf("%08x %s\n", pc, text);
    }
    return 0;
}
