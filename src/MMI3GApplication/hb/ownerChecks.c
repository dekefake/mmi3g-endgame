/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch */

extern char partNumberFile[] __asm__("s_096e6d3c");
extern char partReaderFile[] __asm__("s_096e70c4");
extern char collationKeyFile[] __asm__("s_09806804");

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

void checkPartNumberReleased(void **pointer) __asm__("FUN_089549e8");
void checkPartNumberCopyReleased(void **pointer) __asm__("FUN_08954ab4");
void checkPartReaderReleased(void **pointer) __asm__("FUN_089552c8");
void checkCollationKeyReleased(void **pointer) __asm__("FUN_08c790f0");

void checkPartNumberReleased(void **pointer)
{
    if (*pointer)
        hbAssertFailed(177, partNumberFile);
}

void checkPartNumberCopyReleased(void **pointer)
{
    if (*pointer)
        hbAssertFailed(177, partNumberFile);
}

void checkPartReaderReleased(void **pointer)
{
    if (*pointer)
        hbAssertFailed(177, partReaderFile);
}

void checkCollationKeyReleased(void **pointer)
{
    if (*pointer)
        hbAssertFailed(177, collationKeyFile);
}
