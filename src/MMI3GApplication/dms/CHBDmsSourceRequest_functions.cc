/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: open=0x0804cc5c read=0x0804af98 write=0x0804a72c */
extern "C" {
int open(int, int, int);
int write(int, int, int);
int read(int, int, int);
}

int hbOpen(int path, int flags, int mode) __asm__("FUN_08331918");
int hbWrite(int file, int data, int size) __asm__("FUN_08331940");
int hbRead(int file, int data, int size) __asm__("FUN_083319bc");

int hbOpen(int path, int flags, int mode)
{
    return open(path, flags, mode);
}

int hbWrite(int file, int data, int size)
{
    return write(file, data, size);
}

int hbRead(int file, int data, int size)
{
    return read(file, data, size);
}
