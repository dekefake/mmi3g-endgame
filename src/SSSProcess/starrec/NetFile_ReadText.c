/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

int readcstringp(int fd, int swap, char *text, int size);
int NetFile_ReadText(int fd, int swap, char *text, int size) __asm__("FUN_08108b34");
int NetFile_SameTag(const char *a, const char *b) __asm__("FUN_08108b58");

int NetFile_ReadText(int fd, int swap, char *text, int size)
{
    if (readcstringp(fd, swap, text, size) < 0)
        return 0xd305;
    return 0;
}

int NetFile_SameTag(const char *a, const char *b)
{
    return PNet_SameText(a, b, 8);
}
