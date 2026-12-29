/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CGRAreaJobBaseC1Eii=0x092f2f5c _ZN19CGNamingTileDataPtrC1Ev=0x0925a5d0 _ZTV14CGRAreaJobBase=0x09a0a398 glColor4f=0x0804cf18 glVertexPointer=0x0804b5b8 */
#pragma interface

class CGNamingTileDataPtr {
public:
    CGNamingTileDataPtr();

    char m_data0[4];
};

class CGRAreaJobBase {
public:
    CGRAreaJobBase(int value, int value2);
    virtual void vf00();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    CGNamingTileDataPtr m_24;
    int m_28;
    int m_32;
    int m_36;
};

extern "C" {
int glColor4f(int, int, int, int);
int glVertexPointer(int, int, int, int);
}

int query(int value, int value2, int value3, int value4) __asm__("FUN_092ee6b0");
int query2(int value5, int value, int value2, int value3, int value4) __asm__("FUN_092efcbc");

int query(int value, int value2, int value3, int value4)
{
    return glColor4f(value, value2, value3, value4);
}

int query2(int value5, int value, int value2, int value3, int value4)
{
    return glVertexPointer(value, value2, value3, value4);
}

CGRAreaJobBase::CGRAreaJobBase(int value, int value2)
    : m_4(0), m_8(0), m_12(0), m_16(0), m_20(0), m_28(value), m_32(value2), m_36(0)
{
}
