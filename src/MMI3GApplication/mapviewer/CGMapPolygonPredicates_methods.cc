/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CGdbTileAccessorBaseC1Ei=0x0925a5e8 atomic_add=0x0804992c eglGetProcAddress=0x0804a224 */

class CGdbTileAccessorBase {
public:
    CGdbTileAccessorBase(int value);

    int m_0;
};

extern const char s_gMapGeometryToolsCpp[] __asm__("s_099f68ec");
extern const char s_functionNotAvailable[] __asm__("s_099f6904");
extern const char s_cGCollectorCpp[] __asm__("s_099f7d48");
extern const char s_functionNotAvailable_2[] __asm__("s_099f7d58");

extern "C" {
int eglGetProcAddress();
int atomic_add(int, int);
}

void hbFatal(int, const char *, const char *) __asm__("FUN_0807eea8");
int hbFatal2() __asm__("FUN_09256064");
int extensionFunction(int name) __asm__("FUN_09259a84");
int hbFatal3() __asm__("FUN_0925a868");

int hbFatal2()
{
    hbFatal(214, s_gMapGeometryToolsCpp, s_functionNotAvailable);
    return 0;
}

int extensionFunction(int name)
{
    return eglGetProcAddress();
}

CGdbTileAccessorBase::CGdbTileAccessorBase(int value)
    : m_0(value)
{
    atomic_add(value + 48, 1);
}

int hbFatal3()
{
    hbFatal(1656, s_cGCollectorCpp, s_functionNotAvailable_2);
    return 0;
}
