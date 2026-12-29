/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

void *textNew(int size) __asm__("FUN_08b04a80");
void *nfCopy(void *target, const void *source, int size) __asm__("FUN_08a6812a");
char *textLock(void *text) __asm__("FUN_08b03f08");
void textUnlock(void *text) __asm__("FUN_08b03f30");
int nfResizeHandle(void *handle, int size) __asm__("FUN_08b04b8c");

void *textFrom(const char *text, int size) __asm__("FUN_08b2c1f8");
int textInsert(void *text, int position, const char *source, int size) __asm__("FUN_08b2c280");

void *textFrom(const char *text, int size)
{
    void *copy;

    if (!text)
        return 0;
    copy = textNew(size);
    if (!copy)
        return 0;
    nfCopy(textLock(copy), text, size);
    textUnlock(copy);
    return copy;
}

int textInsert(void *text, int position, const char *source, int size)
{
    if (!text)
        return 0;
    if (!nfResizeHandle(text, position + size))
        return 0;
    nfCopy(textLock(text) + position, source, size);
    textUnlock(text);
    return 1;
}
