/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SFileDirectory;

const char *findFirstName(SFileDirectory *) __asm__("FUN_08e8c8c4");
const char *getNextFile(SFileDirectory *directory) __asm__("FUN_08eb17cc");

const char *getNextFile(SFileDirectory *directory)
{
    return findFirstName(directory);
}
