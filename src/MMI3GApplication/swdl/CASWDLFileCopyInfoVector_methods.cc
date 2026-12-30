/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSwdlStringC1Ev=0x08609ac0 _ZN11CSwdlStringD1Ev=0x08609ae0 _ZN21CASWDLInstalledModuleD1Ev=0x0864acf8 _ZN6SData3C1Ev=0x0864acb8 */
#include "CHBString.h"

class CSwdlString {
public:
    CSwdlString();
    ~CSwdlString();

    char m_data0[12];
};

class SData3 {
public:
    SData3();

    CSwdlString m_0;
    CSwdlString m_12;
    signed char m_24;
    char m_unused25[3];
    CSwdlString m_28;
    int m_40;
    CSwdlString m_44;
};

class CASWDLInstalledModule {
public:
    ~CASWDLInstalledModule();

    CSwdlString m_0;
    CSwdlString m_12;
    char m_unused24[4];
    CSwdlString m_28;
    char m_unused40[4];
    CSwdlString m_44;
};

class CASWDLFileCopyCheckpoint {
public:
    CASWDLFileCopyCheckpoint &operator=(const CASWDLFileCopyCheckpoint &other) __asm__("FUN_0864c690");

    CHBString m_0;
    CHBString m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
};

class CSwdlImages {
public:
    CSwdlImages &operator=(const CSwdlImages &other) __asm__("FUN_08648508");

    char m_data[4];
};

class SData {
public:
    char m_unused0[4];
    CSwdlImages m_4;
};

class SData2 {
public:
    char m_unused0[4];
    CSwdlImages m_4;
};

SData *query(SData *data, SData2 *object) __asm__("FUN_08648548");

SData *query(SData *data, SData2 *object)
{
    data->m_4 = object->m_4;
    return data;
}

SData3::SData3()
    : m_24(0), m_40(0)
{
}

CASWDLInstalledModule::~CASWDLInstalledModule()
{
}

CASWDLFileCopyCheckpoint &CASWDLFileCopyCheckpoint::operator=(const CASWDLFileCopyCheckpoint &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    int value = other.m_16;
    m_8 = other.m_8;
    int value2 = other.m_12;
    m_16 = value;
    m_12 = value2;
    int value3 = other.m_24;
    m_20 = other.m_20;
    int value4 = other.m_28;
    m_24 = value3;
    m_28 = value4;
    int value5 = other.m_40;
    m_32 = other.m_32;
    int value6 = other.m_36;
    m_40 = value5;
    m_36 = value6;
    m_44 = other.m_44;
    m_48 = other.m_48;
    m_52 = other.m_52;
    m_56 = other.m_56;
    return *this;
}
