/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: sprintf=0x0804bf58 */
extern "C" int sprintf(char *to, const char *format, ...) __asm__("FUN_0804bf58");

enum { NUMBERED_COUNT = 10 };

extern char numberedNameBuffer[] __asm__("d_09d78e88");
extern const char numberedNameFormat[] __asm__("s_0996f448");

int isNumbered(unsigned char id, unsigned first, unsigned char *number) __asm__("FUN_08fd422c");

const char *numberedName(const char *name, unsigned first, unsigned id) __asm__("FUN_08fd4160");

const char *numberedName(const char *name, unsigned first, unsigned id)
{
    if (id >= first && (int)id <= (int)first + NUMBERED_COUNT - 1) {
        sprintf(numberedNameBuffer, numberedNameFormat, name, id - first);
        return numberedNameBuffer;
    }
    return 0;
}

int isNumbered(unsigned char id, unsigned first, unsigned char *number)
{
    if (id >= first && id <= (int)first + NUMBERED_COUNT - 1) {
        *number = id - first;
        return 1;
    }
    return 0;
}
