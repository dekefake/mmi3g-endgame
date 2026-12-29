/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CGSNavFileInfoAttributeData;
class CGSNavFileInfoAttributeListener;
class CGSNavFileQueryAttributeData;
class CGSNavFileQueryAttributeListener;
class CGSNavInputResultAttributeData;
class CGSNavInputResultAttributeListener;
class CNavLocation;
class CNavStringList;

class DirectoryStubFieldK {
public:
    DirectoryStubFieldK &operator=(DirectoryStubFieldK &directoryStubFieldK) __asm__("FUN_08709158");

    CHBString m_string;
};

class CGSNavFileQueryAttribute {
public:
    void set(CHBString string, CNavStringList navStringList, CHBString string2, CHBString string3, CHBString string4) __asm__("FUN_08dbd5f0");

    CGSNavFileQueryAttributeListener *m_gsNavFileQueryAttributeListener;
    CGSNavFileQueryAttributeData *m_gsNavFileQueryAttributeData;
};

class CHBPairList {
public:
    CHBPairList &operator=(CHBPairList &) __asm__("FUN_080b1208");
};

class CGSNavFileQueryAttributeData {
public:
    CHBString m_string;
    CHBPairList m_pairList;
    int m_pad[3];
    CHBString m_string2;
    CHBString m_string3;
    CHBString m_string4;
};

class CGSNavFileQueryAttributeListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

class CNavStringList : public CHBPairList {
public:
    CNavStringList(const CNavStringList &);
};

class CGSNavFileInfoAttribute {
public:
    void set(CHBString string, int value, CHBString string2) __asm__("FUN_08dbf340");

    CGSNavFileInfoAttributeListener *m_gsNavFileInfoAttributeListener;
    CGSNavFileInfoAttributeData *m_gsNavFileInfoAttributeData;
};

class CGSNavFileInfoAttributeData {
public:
    CHBString m_string;
    int m_value;
    CHBString m_string2;
};

class CGSNavFileInfoAttributeListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

class CGSNavInputResultAttribute {
public:
    void set(CHBString string, int value, int value2, CNavLocation *navLocation) __asm__("FUN_08dc3134");

    CGSNavInputResultAttributeListener *m_gsNavInputResultAttributeListener;
    CGSNavInputResultAttributeData *m_gsNavInputResultAttributeData;
};

class CGSNavInputResultAttributeData {
public:
    CHBString m_string;
    int m_value;
    int m_value2;
    CNavLocation *m_navLocation;
};

class CGSNavInputResultAttributeListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

class CHBMOSTErrorEntryBase {
public:
    CHBMOSTErrorEntryBase &operator=(const CHBMOSTErrorEntryBase &other)
    {
        m_value = other.m_value;
        m_value2 = other.m_value2;
        return *this;
    }

    int m_value;
    short m_value2;
};

class CHBMOSTErrorEntry : public CHBMOSTErrorEntryBase {
public:
    CHBMOSTErrorEntry &operator=(CHBMOSTErrorEntry &mostErrorEntry) __asm__("FUN_08deb700");

    signed char m_flag;
    signed char m_flag2;
    short m_value3;
    signed char m_flag3;
};

extern const CHBTraceInfo traceAtoi __asm__("d_09d101ac");
extern const char sAtoiFWWrapNULLPTRNumCString[] __asm__("s_098597bc");

int toInteger(const char *) __asm__("FUN_0804c9d8");
unsigned hbStrlen(const char *) __asm__("FUN_0804cc08");
int textToInt(const char *text) __asm__("FUN_08defacc");

DirectoryStubFieldK &DirectoryStubFieldK::operator=(DirectoryStubFieldK &directoryStubFieldK)
{
    if (&directoryStubFieldK != this)
        m_string = directoryStubFieldK.m_string;
    return *this;
}

void CGSNavFileQueryAttribute::set(CHBString string, CNavStringList navStringList, CHBString string2, CHBString string3, CHBString string4)
{
    m_gsNavFileQueryAttributeData->m_string = string;
    m_gsNavFileQueryAttributeData->m_pairList = navStringList;
    m_gsNavFileQueryAttributeData->m_string2 = string2;
    m_gsNavFileQueryAttributeData->m_string3 = string3;
    m_gsNavFileQueryAttributeData->m_string4 = string4;
    CGSNavFileQueryAttributeListener *gsNavFileQueryAttributeListener = m_gsNavFileQueryAttributeListener;
    if (gsNavFileQueryAttributeListener)
        gsNavFileQueryAttributeListener->v3();
}

void CGSNavFileInfoAttribute::set(CHBString string, int value, CHBString string2)
{
    m_gsNavFileInfoAttributeData->m_string = string;
    m_gsNavFileInfoAttributeData->m_value = value;
    m_gsNavFileInfoAttributeData->m_string2 = string2;
    CGSNavFileInfoAttributeListener *gsNavFileInfoAttributeListener = m_gsNavFileInfoAttributeListener;
    if (gsNavFileInfoAttributeListener)
        gsNavFileInfoAttributeListener->v3();
}

void CGSNavInputResultAttribute::set(CHBString string, int value, int value2, CNavLocation *navLocation)
{
    m_gsNavInputResultAttributeData->m_string = string;
    m_gsNavInputResultAttributeData->m_value = value;
    m_gsNavInputResultAttributeData->m_value2 = value2;
    m_gsNavInputResultAttributeData->m_navLocation = navLocation;
    CGSNavInputResultAttributeListener *gsNavInputResultAttributeListener = m_gsNavInputResultAttributeListener;
    if (gsNavInputResultAttributeListener)
        gsNavInputResultAttributeListener->v3();
}

CHBMOSTErrorEntry &CHBMOSTErrorEntry::operator=(CHBMOSTErrorEntry &mostErrorEntry)
{
    if (&mostErrorEntry != this) {
        CHBMOSTErrorEntryBase::operator=(mostErrorEntry);
        m_flag = mostErrorEntry.m_flag;
        m_flag2 = mostErrorEntry.m_flag2;
        m_value3 = mostErrorEntry.m_value3;
        m_flag3 = mostErrorEntry.m_flag3;
    }
    return *this;
}

int textToInt(const char *text)
{
    int result = 0;
    CHBTrace trace(&traceAtoi);
    if (text) {
        if ((unsigned)(hbStrlen(text) - 1) <= 63)
            result = toInteger(text);
    } else {
        trace.info(sAtoiFWWrapNULLPTRNumCString);
    }
    return result;
}
