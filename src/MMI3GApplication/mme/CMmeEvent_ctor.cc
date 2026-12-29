/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CMmeEventC1Eiii=0x083e31bc _ZTV9CMmeEvent=0x094fdb44 memset=0x0804b7cc */
#pragma interface

extern "C" void *memset(void *destination, int value, unsigned size);

class CMmeEvent {
public:
    virtual void vf00();
    CMmeEvent(int type, int value, int value2);

private:
    int m_type;
    int m_8;
    int m_12;
    int m_16[10];
    int m_data[48];
    int m_248;
};

CMmeEvent::CMmeEvent(int type, int value, int value2)
{
    m_type = type;
    m_248 = 0;
    m_8 = value;
    m_12 = value2;
    memset(m_data, 0, sizeof(m_data));
}
