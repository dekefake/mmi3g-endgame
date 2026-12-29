/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: write=0x0804a72c __get_errno_ptr=0x0804acc0 */
extern "C" int write(int file, const void *data, unsigned size);
extern "C" int *__get_errno_ptr(void);

enum { EINTR = 4 };

int hbWriteAll(int file, const char *data, int size) __asm__("FUN_08331954");

int hbWriteAll(int file, const char *data, int size)
{
    int written = 0;
    bool ok = true;
    while (written != size && ok) {
        int count = write(file, data + written, size - written);
        if (count < 0) {
            if (*__get_errno_ptr() != EINTR)
                ok = false;
        } else {
            written += count;
        }
    }
    return written;
}
