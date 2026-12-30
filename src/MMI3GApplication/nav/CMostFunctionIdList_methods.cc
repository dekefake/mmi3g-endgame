/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CMostFunctionIdListC1Ei=0x0806b5d4 */
#pragma interface

class CHBOutputStream;

class CMostFunctionIdList {
public:
    CMostFunctionIdList(int value);

    char m_unused0[4];
    int m_4;
    int m_8;
    short m_12;
};

class SData {
public:
    char m_data[4];
};

class CHBServiceResponseEvent {
public:
    int update2() __asm__("FUN_08072474");
    CHBOutputStream *query(CHBOutputStream &stream) __asm__("FUN_0806e984");

    char m_unused0[28];
    SData m_28;
};

class CHBOutputStream {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual int vf14(SData *, int);
};

void hbListInit(CMostFunctionIdList *, int) __asm__("FUN_0808489c");
int update(int) __asm__("FUN_0807e760");

CMostFunctionIdList::CMostFunctionIdList(int value)
{
    hbListInit(this, value);
    int value2 = m_4;
    m_8 = update(value2 + value2);
    m_12 = 0;
}

CHBOutputStream *CHBServiceResponseEvent::query(CHBOutputStream &stream)
{
    update2();
    stream.vf14(&m_28, 16);
    return &stream;
}
