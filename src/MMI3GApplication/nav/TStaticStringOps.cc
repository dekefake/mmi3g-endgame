/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

unsigned navStrlen(const char *s) __asm__("FUN_0804cc08");
void navAssertFail(int cond, const char *file, int line) __asm__("FUN_08e8ba78");
char *navStrcpy(char *dst, const char *src) __asm__("FUN_08048cd0");
char *navStrncpy(char *dst, const char *src, unsigned n) __asm__("FUN_08049910");
char *navStrcat(char *dst, const char *src) __asm__("FUN_0804a8ec");

extern const char g_fileTStaticStringA[] __asm__("s_0945bf38");
extern const char g_fileTStaticStringB[] __asm__("s_09468fb8");
extern const char g_fileTStaticStringC[] __asm__("s_0945c310");
extern const char g_fileTStaticStringD[] __asm__("s_09466b18");
extern const char g_fileTStaticStringE[] __asm__("s_09468b4c");
extern const char g_fileTStaticStringF[] __asm__("s_0945baa4");
extern const char g_fileTStaticStringG[] __asm__("s_09469b60");

int navStaticStrIsDigitA(const char *s, unsigned i) __asm__("FUN_08290d3c");
int navStaticStrIsDigitA(const char *s, unsigned i)
{
    if (i >= navStrlen(s))
        navAssertFail(0, g_fileTStaticStringA, 476);
    return (unsigned char)(s[i] - '0') <= 9;
}

int navStaticStrIsDigitB(const char *s, unsigned i) __asm__("FUN_082cea20");
int navStaticStrIsDigitB(const char *s, unsigned i)
{
    if (i >= navStrlen(s))
        navAssertFail(0, g_fileTStaticStringB, 476);
    return (unsigned char)(s[i] - '0') <= 9;
}

void navStaticStrAssign223(char *dst, const char *src) __asm__("FUN_08294e14");
void navStaticStrAssign223(char *dst, const char *src)
{
    if (src) {
        if (navStrlen(src) > 223)
            navAssertFail(0, g_fileTStaticStringC, 369);
        if (navStrlen(src) <= 223)
            navStrcpy(dst, src);
        else {
            navStrncpy(dst, src, 223);
            dst[223] = 0;
        }
    }
}

void navStaticStrAssign255(char *dst, const char *src) __asm__("FUN_082bcf14");
void navStaticStrAssign255(char *dst, const char *src)
{
    if (src) {
        if (navStrlen(src) > 255)
            navAssertFail(0, g_fileTStaticStringD, 369);
        if (navStrlen(src) <= 255)
            navStrcpy(dst, src);
        else {
            navStrncpy(dst, src, 255);
            dst[255] = 0;
        }
    }
}

void navStaticStrAssign511(char *dst, const char *src) __asm__("FUN_082cdc3c");
void navStaticStrAssign511(char *dst, const char *src)
{
    if (src) {
        if (navStrlen(src) > 511)
            navAssertFail(0, g_fileTStaticStringE, 369);
        if (navStrlen(src) <= 511)
            navStrcpy(dst, src);
        else {
            navStrncpy(dst, src, 511);
            dst[511] = 0;
        }
    }
}

void navStaticStrAssign149(char *dst, const char *src) __asm__("FUN_082cdcbc");
void navStaticStrAssign149(char *dst, const char *src)
{
    if (src) {
        if (navStrlen(src) > 149)
            navAssertFail(0, g_fileTStaticStringE, 369);
        if (navStrlen(src) <= 149)
            navStrcpy(dst, src);
        else {
            navStrncpy(dst, src, 149);
            dst[149] = 0;
        }
    }
}

char *navStaticStrCopy223(char *dst, const char *src) __asm__("FUN_0828a630");
char *navStaticStrCopy223(char *dst, const char *src)
{
    if (navStrlen(src) > 223)
        navAssertFail(0, g_fileTStaticStringF, 464);
    if (navStrlen(src) <= 223)
        navStrcpy(dst, src);
    return dst;
}

char *navStaticStrCopy149(char *dst, const char *src) __asm__("FUN_082ccd78");
char *navStaticStrCopy149(char *dst, const char *src)
{
    if (navStrlen(src) > 149)
        navAssertFail(0, g_fileTStaticStringE, 464);
    if (navStrlen(src) <= 149)
        navStrcpy(dst, src);
    return dst;
}

char *navStaticStrCopy511(char *dst, const char *src) __asm__("FUN_082cd150");
char *navStaticStrCopy511(char *dst, const char *src)
{
    if (navStrlen(src) > 511)
        navAssertFail(0, g_fileTStaticStringE, 464);
    if (navStrlen(src) <= 511)
        navStrcpy(dst, src);
    return dst;
}

char *navStaticStrAppend223(char *dst, const char *src) __asm__("FUN_08294e94");
char *navStaticStrAppend223(char *dst, const char *src)
{
    if (src) {
        if (navStrlen(src) + navStrlen(dst) > 223)
            navAssertFail(0, g_fileTStaticStringC, 388);
        if (navStrlen(src) + navStrlen(dst) <= 223)
            navStrcat(dst, src);
    }
    return dst;
}

char *navStaticStrAppend511(char *dst, const char *src) __asm__("FUN_082cde98");
char *navStaticStrAppend511(char *dst, const char *src)
{
    if (src) {
        if (navStrlen(src) + navStrlen(dst) > 511)
            navAssertFail(0, g_fileTStaticStringE, 388);
        if (navStrlen(src) + navStrlen(dst) <= 511)
            navStrcat(dst, src);
    }
    return dst;
}

char *navStaticStrAppend149(char *dst, const char *src) __asm__("FUN_082cfe48");
char *navStaticStrAppend149(char *dst, const char *src)
{
    if (src) {
        if (navStrlen(src) + navStrlen(dst) > 149)
            navAssertFail(0, g_fileTStaticStringG, 388);
        if (navStrlen(src) + navStrlen(dst) <= 149)
            navStrcat(dst, src);
    }
    return dst;
}
