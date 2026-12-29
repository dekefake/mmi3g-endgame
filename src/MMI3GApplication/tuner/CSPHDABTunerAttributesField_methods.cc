/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CHBString2C1ERKS_=0x08078b38 _ZN10CTVProgramC1Ev=0x0907ce6c _ZN11CDABServiceC1Ev=0x09076a28 _ZN11CTVEpgEntryC1Ev=0x0907cfc0 _ZN11CTVProgram2C1Ev=0x0907ce6c _ZN12CTVEpgDetailC1Ev=0x0907d398 _ZN16CDABEnsembleBaseC2Ev=0x09075d08 _ZN16CPersistenceDataC1Ei=0x08386b84 _ZN16CTVProgramDetailC1Ev=0x0907d1f8 _ZN5Sub22C1Ev=0x0907c556 _ZN6K0db8EC1Ev=0x0907c9a8 _ZN6SData2C1EPKS_=0x0907cea4 _ZN6SData3C1ERKS_=0x0907c9d8 _ZN6SData4C1EPK6SData2=0x0907cea4 _ZN6SData5C1ERKS_=0x0907d004 _ZN9CHBStringC1EP5SData=0x08078040 memcpy=0x08049910 */
class CHBInputStream;
class CHBOutputStream;
class SData2;
class SData;

class CSPHDABTunerAttributesField {
public:
    void update(CHBInputStream &) __asm__("FUN_09075e20");
    void update2(CHBOutputStream &) const __asm__("FUN_09075dc8");
};

class CDABEnsembleBase {
public:
    CDABEnsembleBase();
    ~CDABEnsembleBase();

    char m_data0[16];
};

class CPersistenceData {
public:
    CPersistenceData(int);
    ~CPersistenceData();

    char m_data[4];
};

class CDABService : public CDABEnsembleBase {
public:
    CDABService();

    int m_16;
    CPersistenceData m_20;
};

class CHBString {
public:
    CHBString(SData *);
    ~CHBString();

    char m_data0[4];
};

class K0db8E {
public:
    K0db8E();

    CHBString m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CHBString2 {
public:
    CHBString2(const CHBString2 &other);
    ~CHBString2();

    char m_data0[4];
};

class SData3 {
public:
    SData3(const SData3 &other);

    CHBString2 m_0;
    int m_4;
    int m_8;
    int m_12;
};

class Sub22 {
public:
    Sub22();
    ~Sub22();

    char m_data0[2];
};

class CTVProgram {
public:
    CTVProgram();

    CHBString m_0;
    Sub22 m_4;
    Sub22 m_6;
};

class SData4 {
public:
    SData4(const SData2 *object);

    CHBString2 m_0;
    char m_4[2];
    char m_6[2];
};

class CTVProgram2 {
public:
    CTVProgram2();
    ~CTVProgram2();

    char m_data0[8];
};

class CTVEpgEntry {
public:
    CTVEpgEntry();

    int m_0;
    int m_4;
    CHBString m_8;
    CTVProgram2 m_12;
    CTVProgram2 m_20;
};

class SData2 {
public:
    SData2(const SData2 *object);
    ~SData2();

    CHBString2 m_0;
    char m_4[2];
    char m_6[2];
};

class SData5 {
public:
    SData5(const SData5 &other);

    int m_0;
    int m_4;
    CHBString2 m_8;
    SData2 m_12;
    SData2 m_20;
};

class CTVProgramDetail {
public:
    CTVProgramDetail();
    ~CTVProgramDetail();

    char m_data0[36];
};

class CTVEpgDetail {
public:
    CTVEpgDetail();

    int m_0;
    int m_4;
    CTVProgramDetail m_8;
    CTVProgramDetail m_44;
};

extern SData g_data __asm__("d_0998dea8");

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

CHBInputStream &operator>>(CHBInputStream &stream, CSPHDABTunerAttributesField &value) __asm__("FUN_090760d0");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDABTunerAttributesField &value) __asm__("FUN_090760f4");

CHBInputStream &operator>>(CHBInputStream &stream, CSPHDABTunerAttributesField &value)
{
    value.update(stream);
    return stream;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHDABTunerAttributesField &value)
{
    value.update2(stream);
    return stream;
}

CDABService::CDABService()
    : m_16(0), m_20(8)
{
}

K0db8E::K0db8E()
    : m_0(&g_data), m_4(0), m_8(255), m_12(0)
{
}

SData3::SData3(const SData3 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12)
{
}

CTVProgram::CTVProgram()
    : m_0(&g_data)
{
}

SData4::SData4(const SData2 *object)
    : m_0(object->m_0)
{
    memcpy(m_4, object->m_4, 2);
    memcpy(m_6, object->m_6, 2);
}

CTVEpgEntry::CTVEpgEntry()
    : m_0(0), m_4(255), m_8(&g_data)
{
}

SData5::SData5(const SData5 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(&other.m_12), m_20(&other.m_20)
{
}

CTVEpgDetail::CTVEpgDetail()
    : m_0(0), m_4(255)
{
}
