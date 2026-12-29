/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: __get_errno_ptr=0x0804acc0 read=0x0804af98 */
#pragma interface

extern "C" int *__get_errno_ptr();
extern "C" int read(int file, void *data, unsigned size);

enum { INTERRUPTED = 4 };

extern const unsigned short leapYearStarts[] __asm__("d_09a334e8");
extern const unsigned short yearStarts[] __asm__("d_09a33502");

int isLeapYear(unsigned short year) __asm__("FUN_0832ab54");
const unsigned short *monthStarts(unsigned short year) __asm__("FUN_0832aba8");
int hbReadRetry(int file, void *data, int size) __asm__("FUN_083319d0");

int hbReadRetry(int file, void *data, int size)
{
    int count;
    do
        count = read(file, data, size);
    while (count < 0 && *__get_errno_ptr() == INTERRUPTED);
    return count;
}

const unsigned short *monthStarts(unsigned short year)
{
    return isLeapYear(year) ? leapYearStarts : yearStarts;
}
