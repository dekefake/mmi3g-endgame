/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10SSwdlItem3C1Ev=0x086128e4 _ZN11CSwdlStringD1Ev=0x08609ae0 _ZN13CSWDeviceListC1Eii=0x0860f394 _ZN13CSWReleaseMapC1Ev=0x0868ad74 _ZN13CSWVersionMapC1Ev=0x0861295c _ZN14CNavStringListC1Ev=0x080642b0 _ZN14SNavSortedMap5C1Ev=0x0868adf4 _ZN15CSWNamedVersionC1ERKS_=0x0860a510 _ZN15CSWReleaseEntryC1ERKS_=0x0868a3e4 _ZN15CSwdlLogWriter1C1Ev=0x08691314 _ZN21CSwdlPreConditionItemD1Ev=0x0868db20 _ZN23CSwdlPreConditionV1ItemD1Ev=0x0868f624 _ZN32CASWDLLoggingDataContainerObjectC1Ev=0x0868ae0c _ZN34CASWDLLogUnusualEventWriterObject2D1Ev=0x0868db00 _ZN34CASWDLLogUnusualEventWriterObject4D1Ev=0x0868f604 _ZN5SDataC1Ev=0x0868ad04 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV15CSwdlLogWriter1=0x095be1c8 _ZTV32CASWDLLoggingDataContainerObject=0x095bdc4c */
#include "CHBString.h"

class CSWNamedVersion {
public:
    CSWNamedVersion(const CSWNamedVersion &other);
    ~CSWNamedVersion();

    char m_data[4];
};

class CSWReleaseEntry {
public:
    CSWReleaseEntry(const CSWReleaseEntry &other);

    CHBString m_0;
    CSWNamedVersion m_4;
};

class SSwdlItem3 {
public:
    SSwdlItem3();
    ~SSwdlItem3();

    char m_data[4];
};

class SData {
public:
    SData();

    CHBString m_0;
    SSwdlItem3 m_4;
};

class CSWVersionMap {
public:
    CSWVersionMap();
    ~CSWVersionMap();

    char m_data0[36];
};

class CSWReleaseMap {
public:
    CSWReleaseMap();
    ~CSWReleaseMap();

    char m_data0[40];
};

class SNavSortedMap5 {
public:
    SNavSortedMap5();
    ~SNavSortedMap5();

    char m_data0[28];
};

class CNavStringList {
public:
    CNavStringList();
    ~CNavStringList();

    char m_data0[16];
};

class CASWDLLoggingDataContainerObject {
public:
    CASWDLLoggingDataContainerObject();
    virtual void vf00();

    CSWVersionMap m_4;
    CSWVersionMap m_40;
    CSWReleaseMap m_76;
    CSWReleaseMap m_116;
    SNavSortedMap5 m_156;
    CNavStringList m_184;
    CNavStringList m_200;
};

class CSWUnusualEventList {
public:
    int count() __asm__("FUN_08651880");

    char m_data[4];
};

class CASWDLErrorFile {
public:
    int count2() __asm__("FUN_0868cb88");

    char m_unused0[4];
    CSWUnusualEventList m_4;
};

class CSwdlString {
public:
    ~CSwdlString();
    int isEmpty() __asm__("FUN_08609c70");

    char m_data0[12];
};

class CASWDLLogUnusualEventWriterObject2 {
public:
    ~CASWDLLogUnusualEventWriterObject2();

    char m_data[4];
};

class CSwdlPreConditionItem {
public:
    ~CSwdlPreConditionItem();

    CSwdlString m_0;
    char m_unused12[8];
    CSwdlString m_20;
    CSwdlString m_32;
    char m_unused44[4];
    CASWDLLogUnusualEventWriterObject2 m_48;
};

class CASWDLLogUnusualEventWriterObject4 {
public:
    ~CASWDLLogUnusualEventWriterObject4();

    char m_data[4];
};

class CSwdlPreConditionV1Item {
public:
    ~CSwdlPreConditionV1Item();

    CSwdlString m_0;
    char m_unused12[8];
    CSwdlString m_20;
    CSwdlString m_32;
    char m_unused44[4];
    CASWDLLogUnusualEventWriterObject4 m_48;
};

class CSWDeviceList {
public:
    CSWDeviceList(int, int);
    ~CSWDeviceList();

    char m_data0[28];
};

class CSwdlLogWriter1 {
public:
    CSwdlLogWriter1();
    virtual void vf00();

    CSWDeviceList m_4;
    CSWDeviceList m_32;
};

int isEmpty2(int value, int value2, CSwdlString *swdlString) __asm__("FUN_08690e80");

CSWReleaseEntry::CSWReleaseEntry(const CSWReleaseEntry &other)
    : m_0(other.m_0), m_4(other.m_4)
{
}

SData::SData()
{
}

CASWDLLoggingDataContainerObject::CASWDLLoggingDataContainerObject()
{
}

int CASWDLErrorFile::count2()
{
    return (unsigned char)m_4.count();
}

CSwdlPreConditionItem::~CSwdlPreConditionItem()
{
}

CSwdlPreConditionV1Item::~CSwdlPreConditionV1Item()
{
}

int isEmpty2(int value, int value2, CSwdlString *swdlString)
{
    swdlString->isEmpty();
    return 0;
}

CSwdlLogWriter1::CSwdlLogWriter1()
    : m_4(20, 4), m_32(20, 1)
{
}
