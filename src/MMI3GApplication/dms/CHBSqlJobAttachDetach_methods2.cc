/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: atomic_add=0x0804992c */

class SData {
public:
    char m_data[4];
};

class CDmsBase_4 {
public:
    int call(int value, int value2, int value3) __asm__("FUN_08327f38");

    char m_unused0[4];
    SData m_4;
};

extern "C" {
int atomic_add(SData *, int);
}

int CDmsBase_4::call(int value, int value2, int value3)
{
    return atomic_add(&m_4, 1);
}
