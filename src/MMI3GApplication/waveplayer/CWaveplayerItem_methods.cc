/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CHBString3C1EP5SData=0x08078040 _ZN14CNavStringListC1Ev=0x080642b0 _ZN15CWaveFileConfigC1ERKS_=0x085446f0 _ZN15CWaveplayerItemC1ERKS_=0x08544274 _ZN16CWaveFileConfig2C1Ev=0x0854435c _ZN20SWaveplayerListCopy2C1ERKS_=0x085447a4 _ZN22CWaveFileConfigMapBaseC1EP6SData3=0x08545b38 _ZN6SData4C1ERK6SData2RK15CWaveFileConfig=0x08544730 _ZN6SData5C1Ev=0x08545a34 _ZN6SData6C1ERKS_=0x08544fec _ZTV15CWaveplayerItem=0x093cb108 _ZTV16CWaveFileConfig2=0x093cb0f8 */
#pragma interface

extern const char hbEmptyString[] __asm__("d_09a31390");

class SData;
class SData2;
class SData3;
class CHBJobId;
class CHBJobId2;

class CHBString {
public:
    CHBString() : m_text(hbEmptyString) {}
    ~CHBString();

    const char *m_text;
    char m_unused4[4];
};

class CHBString2 {
public:
    CHBString2() : m_text(hbEmptyString) {}
    ~CHBString2();

    const char *m_text;
};

class CWaveplayerItem {
public:
    CWaveplayerItem(const CWaveplayerItem &other);
    virtual void vf00();
    CWaveplayerItem &operator=(const CWaveplayerItem &other) __asm__("FUN_085441d4");

    CHBString m_4;
    CHBString2 m_12;
};

class CHBString3 {
public:
    CHBString3(SData *);
    ~CHBString3();

    char m_data0[4];
};

class CNavStringList {
public:
    CNavStringList();
    ~CNavStringList();

    char m_data0[16];
};

class CWaveFileConfig2 {
public:
    CWaveFileConfig2();
    virtual void vf00();

    int m_4;
    int m_8;
    CHBString3 m_12;
    CNavStringList m_16;
    int m_32;
    int m_36;
};

class CWaveFileConfig {
public:
    CWaveFileConfig(const CWaveFileConfig &other);
    ~CWaveFileConfig();

    char m_data[4];
};

class SData4 {
public:
    SData4(const SData2 &object, const CWaveFileConfig &waveFileConfig);

    signed char m_0;
    char m_unused1[3];
    CWaveFileConfig m_4;
};

class SWaveplayerListCopy2 {
public:
    SWaveplayerListCopy2(const SWaveplayerListCopy2 &other);

    signed char m_0;
    char m_unused1[3];
    CWaveFileConfig m_4;
};

class SData5 {
public:
    SData5();
    ~SData5();

    char m_data0[56];
};

class SData6 {
public:
    SData6(const SData6 &other);
    ~SData6();

    char m_data[4];
};

class CWaveFileConfigMapBase {
public:
    CWaveFileConfigMapBase(SData3 *object);

    SData5 m_0;
    int m_56;
    SData6 m_60;
};

class SData2 {
public:
    signed char m_0;
};

class SData3 {
public:
    char m_unused0[56];
    int m_56;
    SData6 m_60;
};

extern SData g_data __asm__("d_09554ec4");

int compareJobs(const CHBJobId &, const CHBJobId2 &) __asm__("FUN_08c77f7c");
int compareJobs2(int value, CHBJobId *hbJobId, CHBJobId2 *object) __asm__("FUN_08548cd8");
int getWavePlayerFblock(int, int, int) __asm__("FUN_08548728");
int getWavePlayerFblock2(int value3, int value, int value2) __asm__("FUN_0854b4d4");

CWaveplayerItem::CWaveplayerItem(const CWaveplayerItem &other)
{
    *this = other;
}

CWaveFileConfig2::CWaveFileConfig2()
    : m_4(0), m_8(0), m_12(&g_data), m_32(0), m_36(0)
{
}

SData4::SData4(const SData2 &object, const CWaveFileConfig &waveFileConfig)
    : m_0(object.m_0), m_4(waveFileConfig)
{
}

SWaveplayerListCopy2::SWaveplayerListCopy2(const SWaveplayerListCopy2 &other)
    : m_0(other.m_0), m_4(other.m_4)
{
}

CWaveFileConfigMapBase::CWaveFileConfigMapBase(SData3 *object)
    : m_56(object->m_56), m_60(object->m_60)
{
}

int compareJobs2(int value, CHBJobId *hbJobId, CHBJobId2 *object)
{
    return compareJobs(*hbJobId, *object);
}

int getWavePlayerFblock2(int value3, int value, int value2)
{
    return getWavePlayerFblock(value, value2, 0);
}
