/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSWProgressC2Ev=0x086c7710 _ZN12CSWSelectionC2Ev=0x086c7780 _ZN21CSwdlLogPreReaderBaseC1Ev=0x086cd91c _ZTV21CSwdlLogPreReaderBase=0x095c9084 */
#pragma interface

class SData {
public:
    SData &operator=(const SData &other) __asm__("FUN_086c5ffc");

    char m_data[4];
};

class CSWDeviceList {
public:
    CSWDeviceList &operator=(const CSWDeviceList &other) __asm__("FUN_086c603c");

    char m_unused0[4];
    SData m_4;
};

class CASWDLString {
public:
    CASWDLString &operator=(const CASWDLString &other) __asm__("FUN_086c7e54");

    char m_unused0[12];
    int m_12;
    int m_16;
    int m_20;
};

class CSWProgress {
public:
    CSWProgress();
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

    char m_unused4[8];
};

class CSWSelection {
public:
    CSWSelection();
    virtual void vf00();
};

class CSwdlLogPreReaderBase : public CSWProgress, public CSWSelection {
public:
    CSwdlLogPreReaderBase();
};

int assignText(CASWDLString &, const CASWDLString &) __asm__("FUN_08609dd0");

CSWDeviceList &CSWDeviceList::operator=(const CSWDeviceList &other)
{
    m_4 = other.m_4;
    return *this;
}

CASWDLString &CASWDLString::operator=(const CASWDLString &other)
{
    assignText(*this, other);
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    return *this;
}

CSwdlLogPreReaderBase::CSwdlLogPreReaderBase()
{
}
