/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
char *strncpy(char *to, const char *from, unsigned size) __asm__("FUN_0804b1ac");

extern unsigned readPosition __asm__("d_09a5cb8c");
extern unsigned bufferPosition __asm__("d_09a5cb90");
extern char *logBuffer __asm__("d_09a5cb94");

int diagReadBuffer(int size, char *to) __asm__("FUN_08fd563c");
int diagReadBuffer(int size, char *to)
{
    unsigned available;
    unsigned count;

    if (!logBuffer || !to)
        return 0;
    available = bufferPosition - readPosition;
    count = available >= (unsigned)size ? size : available;
    strncpy(to, logBuffer + readPosition, count);
    readPosition += count;
    return count;
}
