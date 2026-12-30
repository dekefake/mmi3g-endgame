/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CGSegmentIdC1Ev=0x081b030c _ZN11CNavSpeakerC1Ev=0x08e331cc _ZN12CNavSignPostC1Ev=0x08e33d6c _ZN12CNavSignpostC1Ei=0x08e33658 _ZN13CNavSignpostsC1Ei=0x08e34118 _ZN14CNavDataBufferC1Ei=0x08defe44 _ZN15CNavLocationSetC1Ev=0x08e3a158 _ZN15CNavTripStorageC1Ei=0x08e347a0 _ZN16CNavLanguageCodeC1Ev=0x08e3bfb4 _ZN16CNavSectionInfosC1Ev=0x08e37294 _ZN17CNavSignPostEntryC1Ev=0x08e34614 _ZN21CNavRISegmentInfoListC1Ev=0x08e34f98 _ZN21CNavSelectionCriteriaC1Ev=0x08e3a9fc _ZN22CNavSegmentDescriptionC1Ev=0x08e37a10 _ZN6SData4C1Ei=0x08e335e8 _ZN6SData5C1Ei=0x08e3404c _ZN6SData6C1Ei=0x08e371c8 _ZN9CHBStringC1EPKc=0x08078040 _ZTV11CNavSpeaker=0x09868de4 _ZTV12CNavSignpost=0x09868e54 _ZTV13CNavSignposts=0x09868f70 _ZTV15CNavLocationSet=0x09869bdc _ZTV16CNavSectionInfos=0x0986976c _ZTV22CNavSegmentDescription=0x09869824 */
#include "CHBString.h"

class CNavDataBuffer;
class CHBMemoryStream;

class CNavLanguageCode {
public:
    CNavLanguageCode();
    ~CNavLanguageCode();

    char m_data0[8];
};

class CNavSpeaker {
public:
    CNavSpeaker();
    virtual void vf00();

    int m_4;
    CNavLanguageCode m_8;
    CHBString m_16;
};

class CNavSignPost {
public:
    CNavSignPost();
    ~CNavSignPost();

    char m_data0[36];
};

class SData4 {
public:
    SData4(int);
    ~SData4();

    char m_data[4];
};

class CNavSignpost {
public:
    CNavSignpost(int value);
    virtual void vf00();

    CNavSignPost m_4;
    SData4 m_40;
};

class CNavSignPostEntry {
public:
    CNavSignPostEntry();
    ~CNavSignPostEntry();

    char m_data0[12];
};

class SData5 {
public:
    SData5(int);
    ~SData5();

    char m_data[4];
};

class CNavSignposts {
public:
    CNavSignposts(int value);
    virtual void vf00();

    CNavSignPostEntry m_4;
    SData5 m_16;
};

class CNavTripStorage {
public:
    CNavTripStorage(int value);

    char m_unused0[4];
    int m_4;
    int m_8;
    short m_12;
};

class CGSegmentId {
public:
    CGSegmentId();
    ~CGSegmentId();

    char m_data0[20];
};

class CNavRISegmentInfoList {
public:
    CNavRISegmentInfoList();
    ~CNavRISegmentInfoList();
    int readFromStream(const CHBMemoryStream &) __asm__("FUN_08e35cf0");
    int removeAll() __asm__("FUN_08e351a0");

    char m_data[4];
};

class CNavSegmentDescription {
public:
    CNavSegmentDescription();
    ~CNavSegmentDescription();
    virtual void vf00();

    CGSegmentId m_4;
    CNavRISegmentInfoList m_24;
    char m_unused28[76];
};

class SData6 {
public:
    SData6(int);
    ~SData6();

    char m_data[4];
};

class CNavSectionInfos {
public:
    CNavSectionInfos();
    virtual void vf00();

    CNavSegmentDescription m_4;
    SData6 m_108;
};

class CNavLinkKey {
public:
    int kind() __asm__("FUN_08e37bc8");
    int kind2(CNavDataBuffer *navDataBuffer) __asm__("FUN_08e37d50");

    char m_data0[20];
};

class CNavMapRouteDisplayInfo {
public:
    void invoke(const CHBMemoryStream *) __asm__("FUN_08e39308");
    int readFromStream2(const CHBMemoryStream &payload) __asm__("FUN_08e39320");

    char m_unused0[4];
    CNavRISegmentInfoList m_4;
};

class CNavSelectionCriteria {
public:
    CNavSelectionCriteria();
    ~CNavSelectionCriteria();

    char m_data0[56];
};

class CNavDataBuffer2 {
public:
    void writeText(const CHBString &) __asm__("FUN_08df07ac");

    char m_data[4];
};

class CNavDataBuffer {
public:
    CNavDataBuffer(int);
    ~CNavDataBuffer();
    void writeVal(unsigned char) __asm__("FUN_08df01a0");
    void writeShort(unsigned short) __asm__("FUN_08df04ac");

    CNavDataBuffer2 m_0;
};

class CNavLocationSet {
public:
    CNavLocationSet();
    virtual void vf00();

    int m_4;
    int m_8;
    CNavSelectionCriteria m_12;
    CNavDataBuffer m_68;
};

class SData {
public:
    char m_unused0[4];
    int m_4;
    unsigned short m_8;
    char m_unused10[2];
    CNavLinkKey m_12;
    CHBString m_32;
};

class SData2 {
public:
    char m_unused0[4];
    int m_4;
    CHBString m_8;
};

class CNavTrailId {
public:
    int clear(int) __asm__("FUN_081b03e4");

    char m_data0[20];
};

class SData3 {
public:
    char m_unused0[4];
    CNavTrailId m_4;
    CNavRISegmentInfoList m_24;
};

extern const char s_aNNA[] __asm__("s_09868dfc");

int writeVal2(SData *data, CNavDataBuffer *navDataBuffer) __asm__("FUN_08e33fec");
int writeShort2(SData2 *object, CNavDataBuffer *navDataBuffer) __asm__("FUN_08e34700");
void hbListInit(CNavTripStorage *, int) __asm__("FUN_0808489c");
int update(int) __asm__("FUN_0807e760");
int clear2(SData3 *object) __asm__("FUN_08e37af0");

CNavSpeaker::CNavSpeaker()
    : m_4(125), m_16(s_aNNA)
{
}

CNavSignpost::CNavSignpost(int value)
    : m_40(value)
{
}

int writeVal2(SData *data, CNavDataBuffer *navDataBuffer)
{
    navDataBuffer->writeVal(data->m_4);
    navDataBuffer->writeShort(data->m_8);
    navDataBuffer->writeShort(data->m_12.kind());
    navDataBuffer->m_0.writeText(data->m_32);
    return 1;
}

CNavSignposts::CNavSignposts(int value)
    : m_16(value)
{
}

int writeShort2(SData2 *object, CNavDataBuffer *navDataBuffer)
{
    navDataBuffer->writeShort(object->m_4);
    navDataBuffer->m_0.writeText(object->m_8);
    return 1;
}

CNavTripStorage::CNavTripStorage(int value)
{
    hbListInit(this, value);
    int value2 = m_4;
    m_8 = update(value2 + value2);
    m_12 = 0;
}

CNavSectionInfos::CNavSectionInfos()
    : m_108(32)
{
}

CNavSegmentDescription::CNavSegmentDescription()
{
}

int clear2(SData3 *object)
{
    object->m_4.clear(0);
    return object->m_24.removeAll();
}

int CNavLinkKey::kind2(CNavDataBuffer *navDataBuffer)
{
    navDataBuffer->writeShort(kind());
    return 1;
}

int CNavMapRouteDisplayInfo::readFromStream2(const CHBMemoryStream &payload)
{
    invoke(&payload);
    return m_4.readFromStream(payload);
}

CNavLocationSet::CNavLocationSet()
    : m_4(0), m_8(-1), m_68(0)
{
}
