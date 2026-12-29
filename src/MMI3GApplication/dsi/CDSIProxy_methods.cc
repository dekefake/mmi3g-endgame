/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15SDsiListInsert1C1Ev=0x086fd968 memset=0x0804b7cc */
#pragma interface

class CDSIProxy {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual int vf38(int, int);
    virtual int vf3c(int, int);
    virtual int vf40(int, int);
    int notification(int id) __asm__("FUN_086fcfe8");
    int state(int value) __asm__("FUN_086fd060");
    int functionName(int function) __asm__("FUN_086fd104");
};

class SDsiListInsert1 {
public:
    SDsiListInsert1();

    short m_0;
    char m_unused2[2];
    char m_4[20];
};

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

int CDSIProxy::notification(int id)
{
    return vf38(id, 1);
}

int CDSIProxy::state(int value)
{
    return vf3c(value, 0);
}

int CDSIProxy::functionName(int function)
{
    return vf40(function, 1);
}

SDsiListInsert1::SDsiListInsert1()
    : m_0(0)
{
    memset(m_4, 0, 20);
}
