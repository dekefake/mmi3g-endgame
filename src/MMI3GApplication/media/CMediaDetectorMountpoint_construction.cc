/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CSGMmePayload2C1ER15CHBOutputStream=0x0846715c _ZN14CSyncStateListC1Ev=0x083e4530 _ZN24CMediaDetectorMountpointC1ERK9CHBStringS2_S2_RKi=0x08467884 _ZN24CMediaDetectorMountpointC1Ev=0x08467838 _ZN6SData2C1ERKS_=0x08467e90 _ZN9CHBStringC1EP5SData=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV24CMediaDetectorMountpoint=0x0951d26c */
#pragma interface

extern const char hbEmptyString[] __asm__("d_09a31390");

class CHBOutputStream;
class SData;

class CSyncStateList {
public:
    CSyncStateList();
    ~CSyncStateList();

    char m_data0[40];
};

class CHBString2 {
public:
    CHBString2() : m_text(hbEmptyString) {}
    ~CHBString2();

    const char *m_text;
};

class CSGMmePayload {
public:
    char m_data0[4];
};

class CSGMmePayload2 {
public:
    CSGMmePayload2(CHBOutputStream &stream);

    CSGMmePayload m_0;
    CSyncStateList m_4;
    CHBString2 m_44;
};

class CHBString {
public:
    CHBString(SData *);
    CHBString(const CHBString &other);
    ~CHBString();

    char m_data0[4];
};

class CMediaDetectorMountpoint {
public:
    CMediaDetectorMountpoint();
    CMediaDetectorMountpoint(const CHBString &text, const CHBString &text2, const CHBString &text3, const int &value);
    virtual void vf00();

    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    int m_16;
};

class SData2 {
public:
    SData2(const SData2 &other);

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

extern SData g_data __asm__("d_0951d27c");

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMmePayload &value) __asm__("FUN_08467008");

CSGMmePayload2::CSGMmePayload2(CHBOutputStream &stream)
{
    stream << m_0;
}

CMediaDetectorMountpoint::CMediaDetectorMountpoint()
    : m_4(&g_data), m_8(&g_data), m_12(&g_data), m_16(1)
{
}

CMediaDetectorMountpoint::CMediaDetectorMountpoint(const CHBString &text, const CHBString &text2, const CHBString &text3, const int &value)
    : m_4(text), m_8(text2), m_12(text3), m_16(value)
{
}

SData2::SData2(const SData2 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}
