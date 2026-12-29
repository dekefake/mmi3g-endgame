/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CNavStringListC1Ev=0x080642b0 _ZN20CMediaDetectorConfigC1Ev=0x083d2cd0 _ZN24CMediaDetectorMountpointC1Ev=0x08467838 _ZN5SDataC1Ev=0x083d1a9c _ZN9CHBStringC1Ei=0x08078040 _ZTV20CMediaDetectorConfig=0x094f86a4 */
#pragma interface

extern const char hbEmptyString[] __asm__("d_09a31390");

class CMediaDetectorMountpoint {
public:
    CMediaDetectorMountpoint();

    char m_data[4];
};

class SData {
public:
    SData();

    int m_0;
    CMediaDetectorMountpoint m_4;
};

class CHBString {
public:
    CHBString(int);

    char m_data0[4];
};

class CNavStringList {
public:
    CNavStringList();

    char m_data0[16];
};

class CHBString2 {
public:
    CHBString2() : m_text(hbEmptyString) {}

    const char *m_text;
};

class CMediaDetectorConfig {
public:
    CMediaDetectorConfig();
    virtual void vf00();

    CHBString m_4;
    CNavStringList m_8;
    CHBString2 m_24;
    int m_28;
    int m_32;
};

extern int g_value __asm__("d_09a3773c");

SData::SData()
    : m_0(0)
{
}

CMediaDetectorConfig::CMediaDetectorConfig()
    : m_4(g_value), m_28(1000), m_32(1000)
{
}
