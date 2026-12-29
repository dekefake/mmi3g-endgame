/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: chsize=0x08048db0 lseek=0x0804a17c unlink=0x0804b1e4 */
extern "C" {
int unlink(int);
int chsize();
int lseek(int, int, int);
}

int hbUnlink(int path) __asm__("FUN_08331a1c");
int hbTruncate(int file, int size) __asm__("FUN_08331a30");
int hbSeek(int file, int offset, int origin) __asm__("FUN_08331a44");

int hbUnlink(int path)
{
    return unlink(path);
}

int hbTruncate(int file, int size)
{
    return chsize();
}

int hbSeek(int file, int offset, int origin)
{
    return lseek(file, offset, origin);
}
