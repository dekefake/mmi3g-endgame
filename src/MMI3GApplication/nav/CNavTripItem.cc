/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1EPKc=0x08078040 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN13CHBByteReaderC1ER12CMostPayload=0x08df0cd0 _ZN13CHBByteReaderD1Ev=0x08df0cec _ZN14CGrammarReaderC1ER12CGrammarFileR16CGrammarCompiler=0x08e5cf34 */
#include "CHBString.h"

#pragma interface

class CGrammarCompiler;
class CGrammarConverterListener;
class CGrammarFile;
class CMostPayload;
class CNavTripItemData;
class SCdmDriver;
class SCdmDriverState;

class CHBIStreamMOSTRead {
public:
    void readVal(const signed char &) __asm__("FUN_08df0da4");

    int m_pad[2];
};

class CHBByteReader : public CHBIStreamMOSTRead {
public:
    CHBByteReader(CMostPayload &);
    ~CHBByteReader();
    void read3(const unsigned char &) __asm__("FUN_08df0d28");
    void read2(const unsigned short &) __asm__("FUN_08df0dec");
    void read(const int &) __asm__("FUN_08df0f34");

    int m_value;
};

class CMostPayload {
public:
    CMostPayload();
};

class CNavContainer {
public:
    void clear() __asm__("FUN_08e3ed14");
};

class CNavDeviationParameter {
public:
    CNavDeviationParameter &operator=(CNavDeviationParameter &) __asm__("FUN_08e3f0fc");
};

class CNavTripItem {
public:
    void set(int value, CNavTripItemData &navTripItemData) __asm__("FUN_08e39544");

    int m_pad;
    int m_value;
    int m_value2;
    CHBString m_string;
    CNavDeviationParameter m_navDeviationParameter;
    int m_pad2;
    int m_value3;
    int m_value4;
    int m_value5;
};

class CNavTripItemData : public CNavDeviationParameter {
public:
};

class CGrammarConverter {
public:
    void update() __asm__("FUN_08e5bc00");
    void update2() __asm__("FUN_08e5bc34");

    int m_pad[7];
    CGrammarConverterListener *m_grammarConverterListener;
};

class CGrammarConverterListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual int v13();
    virtual int v14();
};

class CGrammarReader {
public:
    CGrammarReader(CGrammarFile &grammarFile, CGrammarCompiler &grammarCompiler);

    CGrammarFile *m_grammarFile;
    int m_value;
    int m_value2;
    int m_value3;
    CMostPayload m_mostPayload;
    int m_pad[5];
    int m_value4;
    int m_pad2[18];
    CGrammarCompiler *m_grammarCompiler;
};

class CCdmMultiDatabaseAccess {
public:
    void getState(SCdmDriver *, SCdmDriverState *) __asm__("FUN_08e91fb4");
};

class SCdmDriverState {
public:
    int m_pad[3];
};

class SCdmTraceValue {
public:
    void set(unsigned) __asm__("FUN_08e94b0c");

    int m_pad[3];
};

class CCdmTraceValues {
public:
    int append(SCdmTraceValue *) __asm__("FUN_08e94b9c");
};

class CCdmFileSystemAccess {
public:
    void getState(SCdmDriver *, SCdmDriverState *) __asm__("FUN_08e9c54c");
};

class CNavSignPostDataData {
public:
    int m_pad;
    int m_value;
    int m_value2;
};

class CNavTripItemData2 {
public:
    int m_pad;
    int m_value;
    int m_value2;
    CHBString m_string;
    CNavContainer m_navContainer;
    int m_pad2;
    int m_value3;
    int m_value4;
    int m_value5;
};

class CNavTripItemData3 {
public:
    int m_pad;
    int m_value;
    int m_value2;
    CHBString m_string;
    CNavContainer m_navContainer;
    int m_pad2;
    int m_value3;
    int m_value4;
    int m_value5;
};

class CNavDateTimeData {
public:
    int m_pad;
    unsigned short m_value;
    unsigned short m_value2;
    unsigned char m_flag;
    unsigned char m_flag2;
    unsigned char m_flag3;
    unsigned char m_flag4;
    unsigned char m_flag5;
    signed char m_flag6;
    signed char m_flag7;
    signed char m_flag8;
    signed char m_flag9;
    signed char m_flag10;
    signed char m_flag11;
    unsigned char m_flag12;
};

class CNavDateValueData {
public:
    int m_pad;
    unsigned short m_value;
    unsigned char m_flag;
    unsigned char m_flag2;
};

class CCdmTraceEndData {
public:
    int m_pad[37];
    CCdmTraceValues m_cdmTraceValues;
};

extern char g_data[] __asm__("d_09869ac0");
extern const char sCGrammarConverterCpp[] __asm__("s_0986d6d8");

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
void handle(const int *, CHBString *) __asm__("FUN_08e5ce90");
int handle2(const int &) __asm__("FUN_08e666d4");
int handle3(CCdmTraceValues *) __asm__("FUN_08e94b88");
int read(CNavSignPostDataData *navSignPostDataData, CMostPayload *mostPayload) __asm__("FUN_08e38798");
void clear(CNavTripItemData2 *navTripItemData2) __asm__("FUN_08e39458");
void clear2(CNavTripItemData3 *navTripItemData3, int value, int value2, int value3) __asm__("FUN_08e39650");
int read2(CNavDateTimeData *navDateTimeData, CMostPayload *mostPayload) __asm__("FUN_08e3e954");
int read3(CNavDateValueData *navDateValueData, CMostPayload *mostPayload) __asm__("FUN_08e3ec04");
int set(int, int value) __asm__("FUN_08e69dc0");
void getState(CCdmMultiDatabaseAccess *cdmMultiDatabaseAccess, SCdmDriver *cdmDriver) __asm__("FUN_08e9214c");
CCdmTraceEndData *append(CCdmTraceEndData *cdmTraceEndData, unsigned value) __asm__("FUN_08e94bd0");
void getState2(CCdmFileSystemAccess *cdmFileSystemAccess, SCdmDriver *cdmDriver) __asm__("FUN_08e9c744");

int read(CNavSignPostDataData *navSignPostDataData, CMostPayload *mostPayload)
{
    CHBByteReader byteReader(*mostPayload);
    byteReader.read(navSignPostDataData->m_value);
    byteReader.read(navSignPostDataData->m_value2);
    return !byteReader.m_value;
}

void clear(CNavTripItemData2 *navTripItemData2)
{
    navTripItemData2->m_value2 = 1;
    navTripItemData2->m_value = 0;
    CHBString string(g_data);
    navTripItemData2->m_string = string;
    navTripItemData2->m_navContainer.clear();
    navTripItemData2->m_value3 = 0;
    navTripItemData2->m_value4 = 0;
    navTripItemData2->m_value5 = 0;
}

void CNavTripItem::set(int value, CNavTripItemData &navTripItemData)
{
    m_value = value;
    m_value2 = 21;
    m_navDeviationParameter = navTripItemData;
    CHBString string(g_data);
    m_string = string;
    m_value3 = 0;
    m_value4 = 0;
    m_value5 = 0;
}

void clear2(CNavTripItemData3 *navTripItemData3, int value, int value2, int value3)
{
    navTripItemData3->m_value2 = value2;
    navTripItemData3->m_value = value;
    CHBString string(g_data);
    navTripItemData3->m_string = string;
    navTripItemData3->m_navContainer.clear();
    navTripItemData3->m_value3 = 0;
    navTripItemData3->m_value4 = 0;
    navTripItemData3->m_value5 = value3;
}

int read2(CNavDateTimeData *navDateTimeData, CMostPayload *mostPayload)
{
    CHBByteReader byteReader(*mostPayload);
    byteReader.read2(navDateTimeData->m_value);
    byteReader.read2(navDateTimeData->m_value2);
    byteReader.read3(navDateTimeData->m_flag);
    byteReader.read3(navDateTimeData->m_flag2);
    byteReader.read3(navDateTimeData->m_flag3);
    byteReader.read3(navDateTimeData->m_flag4);
    byteReader.read3(navDateTimeData->m_flag5);
    byteReader.readVal(navDateTimeData->m_flag6);
    byteReader.readVal(navDateTimeData->m_flag7);
    byteReader.readVal(navDateTimeData->m_flag8);
    byteReader.readVal(navDateTimeData->m_flag9);
    byteReader.readVal(navDateTimeData->m_flag10);
    byteReader.readVal(navDateTimeData->m_flag11);
    byteReader.read3(navDateTimeData->m_flag12);
    return !byteReader.m_value;
}

int read3(CNavDateValueData *navDateValueData, CMostPayload *mostPayload)
{
    CHBByteReader byteReader(*mostPayload);
    byteReader.read2(navDateValueData->m_value);
    byteReader.read3(navDateValueData->m_flag);
    byteReader.read3(navDateValueData->m_flag2);
    return !byteReader.m_value;
}

void CGrammarConverter::update()
{
    if (!m_grammarConverterListener)
        hbAssertFailed(114, sCGrammarConverterCpp);
    CGrammarConverterListener *grammarConverterListener = m_grammarConverterListener;
    grammarConverterListener->v13();
}

void CGrammarConverter::update2()
{
    if (!m_grammarConverterListener)
        hbAssertFailed(121, sCGrammarConverterCpp);
    CGrammarConverterListener *grammarConverterListener = m_grammarConverterListener;
    grammarConverterListener->v14();
}

CGrammarReader::CGrammarReader(CGrammarFile &grammarFile, CGrammarCompiler &grammarCompiler)
    : m_value(0), m_value2(0), m_value3(0), m_grammarFile(&grammarFile)
{
    {
        CHBString string;
        handle(&m_value4, &string);
    }
    m_grammarCompiler = &grammarCompiler;
}

int set(int, int value)
{
    return handle2(value);
}

void getState(CCdmMultiDatabaseAccess *cdmMultiDatabaseAccess, SCdmDriver *cdmDriver)
{
    SCdmDriverState cdmDriverState;
    cdmMultiDatabaseAccess->getState(cdmDriver, &cdmDriverState);
}

CCdmTraceEndData *append(CCdmTraceEndData *cdmTraceEndData, unsigned value)
{
    if (handle3(&cdmTraceEndData->m_cdmTraceValues)) {
        SCdmTraceValue cdmTraceValue;
        cdmTraceValue.set(value);
        cdmTraceEndData->m_cdmTraceValues.append(&cdmTraceValue);
    }
    return cdmTraceEndData;
}

void getState2(CCdmFileSystemAccess *cdmFileSystemAccess, SCdmDriver *cdmDriver)
{
    SCdmDriverState cdmDriverState;
    cdmFileSystemAccess->getState(cdmDriver, &cdmDriverState);
}
