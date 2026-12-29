/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN13CNavByteListAC1ERKS_=0x081d04c8 _ZN16CHBMessageStreamC1ERKS_=0x0807d454 _ZN16CNavLanguageCodeC1Ev=0x08e3bfb4 _ZN16SLaneDescriptionC1ERKS_=0x081d07a8 _ZN17CGNavDevLaneInfosC1Ev=0x08e3c890 _ZN17CHBMessageAddressC1Ev=0x08defd08 _ZN19CNavSpeechLanguagesC1Ei=0x08e3b8ac _ZN23CSNCNavSpeechOutputDataC1ER15CHBOutputStream=0x081cf28c _ZN23CSNCNavSpeechOutputDataC1Ev=0x081cf130 _ZN25CGNavDevAvailableSpeakersC1Ei=0x08e3274c _ZN27CSNCNavSpeechOutputStubDataC1Ev=0x081da55c _ZN6SData5C1ERK5SDataRK16CHBMessageStream=0x081c8f28 _ZN6SData6C2EPKS_=0x081d044c _ZN9CTurnListC1ERKS_=0x081cfe88 _ZTV13CNavByteListA=0x0986a054 */
#pragma interface

class CHBOutputStream;
class SData;
class CMostProperty;
class SData2;

class CHBMessageStream {
public:
    CHBMessageStream(const CHBMessageStream &other);
    ~CHBMessageStream();

    char m_data[4];
};

class SData5 {
public:
    SData5(const SData &data, const CHBMessageStream &hbMessageStream);

    signed char m_0;
    char m_unused1[3];
    CHBMessageStream m_4;
};

class CSyncDeviceClient {
public:
    void doVf30(SData2 *object, CMostProperty *mostProperty) __asm__("FUN_081cb9c0");
};

class CNavSpeechLanguages {
public:
    CNavSpeechLanguages(int);
    ~CNavSpeechLanguages();

    char m_data0[52];
};

class CSNCNavSpeechOutputStubData {
public:
    CSNCNavSpeechOutputStubData();
    ~CSNCNavSpeechOutputStubData();

    char m_data0[12];
};

class CNavLanguageCode {
public:
    CNavLanguageCode();
    ~CNavLanguageCode();

    char m_data0[12];
};

class CHBMessageAddress {
public:
    CHBMessageAddress();
    ~CHBMessageAddress();

    char m_data0[12];
};

class CGNavDevAvailableSpeakers {
public:
    CGNavDevAvailableSpeakers(int);
    ~CGNavDevAvailableSpeakers();

    char m_data[4];
};

class CSNCNavSpeechOutputData {
public:
    CSNCNavSpeechOutputData();
    CSNCNavSpeechOutputData(CHBOutputStream &stream);

    CNavSpeechLanguages m_0;
    CSNCNavSpeechOutputStubData m_52;
    CNavLanguageCode m_64;
    CHBMessageAddress m_76;
    CGNavDevAvailableSpeakers m_88;
};

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    char m_data[4];
};

class CTurnList {
public:
    CTurnList(const CTurnList &other);
    CTurnList &operator=(const CTurnList &other) __asm__("FUN_081cfe5c");

    char m_unused0[4];
    CMostPayload m_4;
};

class SData6 {
public:
    SData6(const SData6 *);
    ~SData6();

    char m_data[4];
};

class CNavByteListA : public SData6 {
public:
    CNavByteListA(const CNavByteListA &other);
    virtual void vf00();
};

class SData7 {
public:
    SData7 &operator=(const SData7 &other) __asm__("FUN_081d0710");

    char m_data[4];
};

class CLaneArrows {
public:
    CLaneArrows &operator=(const CLaneArrows &other) __asm__("FUN_081d0750");

    char m_unused0[4];
    SData7 m_4;
};

class CGNavDevLaneInfos {
public:
    CGNavDevLaneInfos();
    ~CGNavDevLaneInfos();

    char m_data[4];
};

class SLaneDescription {
public:
    SLaneDescription(const SLaneDescription &other);
    SLaneDescription &operator=(const SLaneDescription &other) __asm__("FUN_081d0774");

    char m_unused0[4];
    CGNavDevLaneInfos m_4;
};

class SData {
public:
    signed char m_0;
};

class CMostProperty {
public:
    void setErrorCode(int) __asm__("FUN_08099b74");
    void setTarget(int) __asm__("FUN_08099c64");
    int update() __asm__("FUN_08099b1a");
};

class SData2 {
public:
    char m_unused0[36];
    int m_36;
};

class CHBByteList {
public:
    CHBByteList &operator=(const CHBByteList &other) __asm__("FUN_08086194");

    char m_data[4];
};

class SData3 {
public:
    char m_unused0[4];
    CHBByteList m_4;
};

class SData4 {
public:
    char m_unused0[4];
    CHBByteList m_4;
};

SData3 *query(SData3 *object, SData4 *object2) __asm__("FUN_081d05ac");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavSpeechLanguages &value) __asm__("FUN_081cf1cc");

SData5::SData5(const SData &data, const CHBMessageStream &hbMessageStream)
    : m_0(data.m_0), m_4(hbMessageStream)
{
}

void CSyncDeviceClient::doVf30(SData2 *object, CMostProperty *mostProperty)
{
    mostProperty->setErrorCode(65);
    mostProperty->setTarget(object->m_36);
    mostProperty->update();
}

CSNCNavSpeechOutputData::CSNCNavSpeechOutputData()
    : m_0(16), m_88(16)
{
}

CSNCNavSpeechOutputData::CSNCNavSpeechOutputData(CHBOutputStream &stream)
    : m_0(16), m_88(16)
{
    stream << m_0;
}

CTurnList::CTurnList(const CTurnList &other)
{
    *this = other;
}

CNavByteListA::CNavByteListA(const CNavByteListA &other)
    : SData6(&other)
{
}

SData3 *query(SData3 *object, SData4 *object2)
{
    object->m_4 = object2->m_4;
    return object;
}

CLaneArrows &CLaneArrows::operator=(const CLaneArrows &other)
{
    m_4 = other.m_4;
    return *this;
}

SLaneDescription::SLaneDescription(const SLaneDescription &other)
{
    *this = other;
}
