/* cflags: -std=gnu99 -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: memcpy=0x08049910 */
extern const char s_none[] __asm__("s_094339dc");
extern const char s_last[] __asm__("s_094339e0");
extern const char s_hundred[] __asm__("s_094339e4");
extern const char s_thousand[] __asm__("s_094339ec");
extern const char s_tenThousand[] __asm__("s_094339f8");
extern const char s_before[] __asm__("s_09433a04");
extern const char s_after[] __asm__("s_09433a0c");
void xacTrace(const char *format, ...) __asm__("FUN_08e830f0");
void xacTraceArguments(const char *format, __builtin_va_list arguments) __asm__("FUN_08e83080");
void xacTraceLevel(int *level, const char *format, ...) __asm__("FUN_082785b0");
void xacTraceLevel(int *level, const char *format, ...)
{
    const char *before = s_none;
    const char *after;
    __builtin_va_list arguments;
    int count;
    int isShown;
    do {
        if (level) {
            count = *level;
            isShown = count <= 10;
            if (isShown) {
                after = count == 10 ? s_last : s_none;
            } else {
                int part;
                int rest;
                after = s_last;
                rest = count - 10;
                if (rest > 99 && rest == rest / 100 * 100) {
                    part = rest / 100;
                    before = s_hundred;
                    isShown = part <= 10;
                    rest = part - 10;
                    if (rest > 9 && rest == rest / 10 * 10) {
                        part = rest / 10;
                        before = s_thousand;
                        isShown = part <= 10;
                        rest = part - 10;
                        if (rest > 9 && rest == rest / 10 * 10) {
                            isShown = rest / 10 <= 10;
                            before = s_tenThousand;
                        }
                    }
                }
            }
        } else {
            after = s_none;
            break;
        }
        *level = count + 1;
        if (!isShown)
            return;
    } while (0);
    xacTrace(s_before, before);
    __builtin_va_start(arguments, format);
    xacTraceArguments(format, arguments);
    xacTrace(s_after, after);
}
