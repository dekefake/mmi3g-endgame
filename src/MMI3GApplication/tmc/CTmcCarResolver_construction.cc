/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CTmcCarResolverC1Ev=0x0826d3a8 memset=0x0804b7cc */
class SData;

class CTmcCarResolver {
public:
    CTmcCarResolver();
    void update() __asm__("FUN_0826d64c");

    char m_unused0[8];
    char m_8[192];
};

extern SData g_data __asm__("d_09c90940");
extern const char s_rCARCTor[] __asm__("s_094314dc");

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

int rgTrace(SData *, const char *) __asm__("FUN_08e832b0");

CTmcCarResolver::CTmcCarResolver()
{
    update();
    memset(m_8, 0, 192);
    memset(m_8, 0, 192);
    rgTrace(&g_data, s_rCARCTor);
}
