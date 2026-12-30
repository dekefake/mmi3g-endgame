/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN6SData2C1EP5SDataPv=0x0876f888 memcpy=0x08049910 */
#pragma interface

class SData;

class SData2 {
public:
    SData2(SData *data, void *value);

    int m_0;
    char m_4[16];
};

class SPrimaryBase {
public:
    virtual ~SPrimaryBase();

    char m_unused4[16];
};

class SData3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CPMMEMediaRecorderPresCtrl : public SPrimaryBase, public SData3 {
public:
    void base488Slot36() __asm__("FUN_08775ac0");
};

class SData {
public:
    int m_0;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

SData2::SData2(SData *data, void *value)
    : m_0(data->m_0)
{
    memcpy(m_4, value, 16);
}

void CPMMEMediaRecorderPresCtrl::base488Slot36()
{
    vf10();
}
