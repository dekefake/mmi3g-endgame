/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSwdlStringC1ERKS_=0x08609b84 _ZN24CSwdlInflateDataMapEntryC1ERKjRK16CSwdlInflateData=0x0865c010 _ZN9SSwdlItemC1EP6SData4P11CSwdlString=0x0865bcac memcpy=0x08049910 */
#include "CHBString.h"

class SData5;
class SData6;
class SData3;
class SData9;
class SData4;
class CSwdlInflateData;

class CASWDLDeviceInfoPreCondition {
public:
    void requestSetDevice(const unsigned char &index) __asm__("FUN_086540b4");
    void requestSetModule(const unsigned char &index) __asm__("FUN_08654114");

    char m_unused0[8];
    SData5 *m_8;
};

class SData5 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c(int);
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
    virtual void vf44(int);
};

class CASWDLDeviceInfoPostCondition {
public:
    void requestSetDevice2(const unsigned char &index) __asm__("FUN_0865487c");
    void requestSetModule2(const unsigned char &index) __asm__("FUN_08654898");

    char m_unused0[8];
    SData6 *m_8;
};

class SData6 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c(int);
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
    virtual void vf48(int);
};

class SData7 {
public:
    SData7 &operator=(const SData7 &other) __asm__("FUN_08658f10");

    char m_data0[36];
};

class SData8 {
public:
    SData8 &operator=(const SData8 &other) __asm__("FUN_08658f50");

    CHBString m_0;
    CHBString m_4;
    int m_8;
    SData7 m_12;
    int m_48;
    int m_52;
};

class CASWDLModuleInfoList {
public:
    SData3 *at(int) __asm__("FUN_08644e04");

    char m_data[4];
};

class CASWDLDeviceEntry {
public:
    SData9 *selectBootloader(int module, int selection) __asm__("FUN_0865b20c");
    SData3 *selectApplication(int module, int selection) __asm__("FUN_0865b230");

    char m_unused0[76];
    CASWDLModuleInfoList m_76;
};

class SData10 {
public:
    SData10 &operator=(const SData10 &other) __asm__("FUN_0865b68c");

    CHBString m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

class CSwdlString {
public:
    CSwdlString(const CSwdlString &other);

    char m_data[4];
};

class SSwdlItem {
public:
    SSwdlItem(SData4 *object, CSwdlString *swdlString);

    int m_0;
    CSwdlString m_4;
};

class CSwdlInflateDataMapEntry {
public:
    CSwdlInflateDataMapEntry(const unsigned int &value, const CSwdlInflateData &swdlInflateData);

    int m_0;
    char m_4[56];
};

class CFieldA {
public:
    CFieldA &operator=(const CFieldA &other) __asm__("FUN_080d6bd4");

    char m_data[4];
};

class SData {
public:
    char m_unused0[4];
    CFieldA m_4;
};

class SData2 {
public:
    char m_unused0[4];
    CFieldA m_4;
};

class SData9 {
public:
    int m_0;
};

class SData3 {
public:
    char m_unused0[60];
    int m_60;
    SData9 m_64;
};

class SData4 {
public:
    int m_0;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

SData *query(SData *data, SData2 *object) __asm__("FUN_0865685c");

void CASWDLDeviceInfoPreCondition::requestSetDevice(const unsigned char &index)
{
    m_8->vf44(index);
}

void CASWDLDeviceInfoPreCondition::requestSetModule(const unsigned char &index)
{
    m_8->vf0c(index);
}

void CASWDLDeviceInfoPostCondition::requestSetDevice2(const unsigned char &index)
{
    m_8->vf48(index);
}

void CASWDLDeviceInfoPostCondition::requestSetModule2(const unsigned char &index)
{
    m_8->vf0c(index);
}

SData *query(SData *data, SData2 *object)
{
    data->m_4 = object->m_4;
    return data;
}

SData8 &SData8::operator=(const SData8 &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_48 = other.m_48;
    m_52 = other.m_52;
    return *this;
}

SData9 *CASWDLDeviceEntry::selectBootloader(int module, int selection)
{
    SData3 *data = m_76.at(module);
    data->m_64.m_0 = selection;
    return &data->m_64;
}

SData3 *CASWDLDeviceEntry::selectApplication(int module, int selection)
{
    SData3 *data = m_76.at(module);
    data->m_60 = selection;
    return data;
}

SData10 &SData10::operator=(const SData10 &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    return *this;
}

SSwdlItem::SSwdlItem(SData4 *object, CSwdlString *swdlString)
    : m_0(object->m_0), m_4(*swdlString)
{
}

CSwdlInflateDataMapEntry::CSwdlInflateDataMapEntry(const unsigned int &value, const CSwdlInflateData &swdlInflateData)
    : m_0(value)
{
    memcpy(m_4, &swdlInflateData, 56);
}
