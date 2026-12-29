/* cflags: -Os -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-exceptions -fno-rtti -fno-builtin -fcheck-new */

extern "C" int fcntl(int fd, int cmd, ...);
int setBlocking(int fd, int block) __asm__("FUN_0804cb30");

int setBlocking(int fd, int block)
{
    if (block)
        return fcntl(fd, 4, fcntl(fd, 3, 0) & ~0x80);
    else
        return fcntl(fd, 4, fcntl(fd, 3, 0) | 0x80);
}
