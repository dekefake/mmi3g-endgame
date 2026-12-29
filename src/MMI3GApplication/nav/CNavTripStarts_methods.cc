/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNavDataBufferC1Ei=0x08defe44 _ZN14CNavTripStartsC1Ev=0x08e3a194 _ZN20CLISelectionCriteriaC1Ei=0x08e3b37c _ZN21CNavSelectionCriteriaC1Ev=0x08e3a9fc _ZN6SData6C2Ev=0x08e3b264 _ZTV14CNavTripStarts=0x09869bdc _ZTV20CLISelectionCriteria=0x09869db0 */
#include "CHBString.h"

class CHBOutputStream;
class CHBInputStream;
class SData;
class SData2;
class CHBLogdevStream;

class SData5 {
public:
    SData5 &operator=(const SData5 &other) __asm__("FUN_08e3ab54");

    char m_data[4];
};

class CNavSelectionCriteria {
public:
    CNavSelectionCriteria();
    ~CNavSelectionCriteria();
    void doUpdate(SData2 *object) __asm__("FUN_08e3ab94");
    CNavSelectionCriteria &operator=(const CNavSelectionCriteria &other) __asm__("FUN_08e3abb0");

    char m_unused0[4];
    int m_4;
    SData5 m_8;
    char m_unused12[44];
};

class CNavDataBuffer {
public:
    CNavDataBuffer(int);
    ~CNavDataBuffer();
    void writeShort(unsigned short) __asm__("FUN_08df04ac");
    void append(int) __asm__("FUN_08df0550");

    char m_data[4];
};

class CNavTripStarts {
public:
    CNavTripStarts();
    virtual void vf00();

    int m_4;
    int m_8;
    CNavSelectionCriteria m_12;
    CNavDataBuffer m_68;
};

class CNavLocationDescriptionStream {
public:
    void doForward(SData *data) __asm__("FUN_08e3a274");

    char m_unused0[4];
    int m_4;
    int m_8;
    CNavSelectionCriteria m_12;
    CNavDataBuffer m_68;
};

class CSNCNavLocationInputSNCNavLocationInputDataPartE {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual int vf10(CHBOutputStream *) const;
};

class CSNCNavLocationInputDataSNCNavLocationInputDataPartE {
public:
    int readPayload(CHBInputStream &) __asm__("FUN_08e3a478");
};

class SData6 {
public:
    SData6();
    ~SData6();

    char m_data[4];
};

class CLISelectionCriteria : public SData6 {
public:
    CLISelectionCriteria(int value);
    virtual void vf00();
};

class CSNCNavLocationInputDataSNCNavLocationInputDataPartB {
public:
    int parseSelection(const CHBInputStream &) __asm__("FUN_08e3b3a4");
};

class CNavLanguageCode {
public:
    void set(int, int, int) __asm__("FUN_08e3c05c");

    char m_data0[8];
};

class CNavLanguage {
public:
    void set2(int first, int second, int country, const CHBString &name) __asm__("FUN_08e3c34c");

    char m_unused0[4];
    CNavLanguageCode m_4;
    CHBString m_12;
};

class CNavExByteList {
public:
    int serialize(CHBLogdevStream *) __asm__("FUN_08e3d994");

    char m_data0[20];
};

class CLaneEntry {
public:
    int writeLane(CHBLogdevStream &buffer) __asm__("FUN_08e3c6ac");

    char m_unused0[4];
    int m_4;
    CNavExByteList m_8;
    int m_28;
};

class SData7 {
public:
    char m_data[4];
};

class SData {
public:
    char m_unused0[4];
    int m_4;
    int m_8;
    CNavSelectionCriteria m_12;
    SData7 m_68;
};

class SData2 {
public:
    char m_unused0[4];
    int m_4;
    SData5 m_8;
};

class CHBLogdevStream {
public:
    int writeVal(unsigned char) __asm__("FUN_08df01a0");
};

class SData3 {
public:
    char m_unused0[4];
    int m_4;
    int m_8;
};

class SData4 {
public:
    char m_unused0[4];
    int m_4;
    int m_8;
    signed char m_12;
};

extern int g_value __asm__("d_09d11124");

int assignBuffer(CNavDataBuffer &, SData7 *) __asm__("FUN_08df096c");
int writeShort2(SData3 *object, CNavDataBuffer *navDataBuffer) __asm__("FUN_08e3d234");
void hbListInit(SData4 *, int) __asm__("FUN_0808489c");
int update(int) __asm__("FUN_0807e760");
int hbListInit2(SData4 *object, int value) __asm__("FUN_08e3d8c8");
int getMostNavParamVersion() __asm__("FUN_08e3f754");
int getMostNavParamVersion2() __asm__("FUN_08e3f734");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavLocationInputSNCNavLocationInputDataPartE &value) __asm__("FUN_08e3a570");
CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavLocationInputDataSNCNavLocationInputDataPartE &value) __asm__("FUN_08e3a590");
CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavLocationInputDataSNCNavLocationInputDataPartB &value) __asm__("FUN_08e3b478");

CNavTripStarts::CNavTripStarts()
    : m_4(0), m_8(-1), m_68(0)
{
}

void CNavLocationDescriptionStream::doForward(SData *data)
{
    m_4 = data->m_4;
    m_8 = data->m_8;
    m_12 = data->m_12;
    assignBuffer(m_68, &data->m_68);
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavLocationInputSNCNavLocationInputDataPartE &value)
{
    value.vf10(&stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavLocationInputDataSNCNavLocationInputDataPartE &value)
{
    value.readPayload(stream);
    return stream;
}

void CNavSelectionCriteria::doUpdate(SData2 *object)
{
    m_4 = object->m_4;
    m_8 = object->m_8;
}

CLISelectionCriteria::CLISelectionCriteria(int value)
{
}

CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavLocationInputDataSNCNavLocationInputDataPartB &value)
{
    value.parseSelection(stream);
    return stream;
}

void CNavLanguage::set2(int first, int second, int country, const CHBString &name)
{
    m_4.set(first, second, country);
    m_12 = name;
}

int CLaneEntry::writeLane(CHBLogdevStream &buffer)
{
    buffer.writeVal(m_4);
    int result = m_8.serialize(&buffer);
    buffer.writeVal(m_28);
    return result;
}

int writeShort2(SData3 *object, CNavDataBuffer *navDataBuffer)
{
    navDataBuffer->writeShort(object->m_4);
    navDataBuffer->append(object->m_8);
    return 1;
}

int hbListInit2(SData4 *object, int value)
{
    hbListInit(object, value);
    int result = update(object->m_4);
    object->m_8 = result;
    object->m_12 = 0;
    return result;
}

int getMostNavParamVersion2()
{
    int result = getMostNavParamVersion();
    g_value = result;
    return result;
}
