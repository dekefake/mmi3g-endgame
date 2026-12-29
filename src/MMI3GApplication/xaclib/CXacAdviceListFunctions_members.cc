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

    int m_value;
    signed char m_flag;
    CXacAdvFlags m_flags;
};

class CXacAdviceList {
public:
    void add(CXacAdvice *, int) __asm__("FUN_08287140");
};


void add(CXacAdviceList *xacAdviceList) __asm__("FUN_08287624");

void add(CXacAdviceList *xacAdviceList)
{
    CXacAdvice xacAdvice;
    xacAdvice.m_value = 0;
    xacAdviceList->add(&xacAdvice, 0);
}
