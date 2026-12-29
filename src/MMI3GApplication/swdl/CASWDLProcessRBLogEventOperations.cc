/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x095c125c */
#pragma interface

class CASWDLProcessRBLogEventH;
class CASWDLProcessRBLogEvent;
struct SwdlObject2;
class SwdlObject3;
class SwdlObject4;
struct SwdlObject5;

class CASWDLProcessRBLogEventH {
public:
    int processVersionGet(SwdlObject5 *) __asm__("FUN_086a4c7c");
};

class CASWDLProcessRBLogEvent : public CASWDLProcessRBLogEventH {
public:
    void doForward2(SwdlObject2 *) __asm__("FUN_086a4b6c");
    int get(SwdlObject5 *) __asm__("FUN_086a4cf4");

    int m_pad0[26];
    SwdlObject4 *m_104;
    SwdlObject3 *m_108;
};

struct SwdlObject2 {
    int m_pad0[9];
    int m_36;
};

class SwdlObject3 {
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
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();
    virtual void vfcc();
    virtual void vfd0(void *, int);
};

class SwdlObject4 {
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
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44(int, int);
};

struct SwdlObject5 {
    int m_pad0[5];
    int m_20;
};

int hbPrintf(const char *, int) __asm__("FUN_08048fc4");

void CASWDLProcessRBLogEvent::doForward2(SwdlObject2 *data)
{
    SwdlObject3 *item;
    int value;
    int value2;

    item = m_108;
    value = data->m_36;
    item->vfd0(&value2, value);
    m_104->vf44(value2, value);
}

int CASWDLProcessRBLogEvent::get(SwdlObject5 *data)
{
    int result;

    hbPrintf(" processVersion %d\n", data->m_20);
    result = data->m_20;
    if (result == 1)
        return processVersionGet(data);
    return result;
}
