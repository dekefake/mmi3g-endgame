/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CXacAdvFlagsC1Ev=0x08287284 */
void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");

class CXacAdvFlags {
public:
    CXacAdvFlags();
};

class CXacAdvice {
public:
    CXacAdvice() { hbMemset(this, 0, sizeof(*this)); }
    void prepare() __asm__("FUN_08287228");

    int m_value;
    signed char m_flag;
    CXacAdvFlags m_flags;
};

class CXacAdviceList {
public:
    void add(CXacAdvice *, int) __asm__("FUN_08287140");
    void addRoundabout(int value) __asm__("FUN_08287558");
};



class CXacRouteState {
public:
    int segment() __asm__("FUN_082870fc");
};

extern CXacRouteState g_xacRouteState __asm__("d_09c9aec4");


void CXacAdviceList::addRoundabout(int value)
{
    CXacAdvice xacAdvice;
    xacAdvice.m_value = 13;
    xacAdvice.m_flag = value;
    xacAdvice.prepare();
    add(&xacAdvice, g_xacRouteState.segment());
}
