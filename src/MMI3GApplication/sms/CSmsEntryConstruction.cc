/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CSmsEntryD1Ev=0x08961efc _ZN10CSmsObjectC1Ev=0x08962030 _ZN14CSmsObjectListC1Ev=0x08962d18 _ZN9SSmsItem2C1Ev=0x08962dec _ZN21CSmsStorageBufferBaseC2Ev=0x08962e04 _ZN17CSmsStorageBufferC1Ev=0x08962e24 _ZN13CSmsEntryListD2Ev=0x08962e38 _ZN19CSmsSortedEntryListD1Ev=0x08963c38 _ZN9SSmsItem6C1Ev=0x0896428c _ZN14CSmsRequestMapC1Ev=0x08964330 _ZN13CSmsEntryDataC1Ev=0x0907b00c _ZN9CSmsEntryC1Ev=0x0907b0cc */
#include "CHBString.h"

class CSmsEntryData {
public:
    CSmsEntryData();

    int m_0;
};

class CSmsEntry {
public:
    CSmsEntry();
    ~CSmsEntry();

    int m_0;
    int m_4;
    CHBString m_8;
    CHBString m_12;
    int m_16;
    int m_20;
    CSmsEntryData m_24;
    int m_28;
    signed char m_32;
    signed char m_33;
    signed char m_34;
};

class CSmsEntryList {
public:
    ~CSmsEntryList();

    int m_0;
};

class CSmsObject {
public:
    CSmsObject();

    int m_0[3];
    CHBString m_12;
};

class CSmsObjectList {
public:
    CSmsObjectList();

    int m_0;
};

class CSmsRequestMap {
public:
    CSmsRequestMap();
    void init(int value7) __asm__("FUN_08964300");
};

class CSmsSortedEntryList : public CSmsEntryList {
public:
    ~CSmsSortedEntryList();
};

class CSmsStorageBufferBase {
public:
    CSmsStorageBufferBase();

    int m_0;
};

class CSmsStorageBuffer : public CSmsStorageBufferBase {
public:
    CSmsStorageBuffer();
};

class SSmsItem2 {
public:
    SSmsItem2();

    int m_0[4];
    CSmsObjectList m_16;
};

class SSmsItem6 {
public:
    SSmsItem6();

    int m_0;
    int m_4;
};

CSmsEntry::~CSmsEntry()
{
}

CSmsObject::CSmsObject()
{
}

SSmsItem2::SSmsItem2()
{
}

CSmsStorageBuffer::CSmsStorageBuffer()
{
}

CSmsSortedEntryList::~CSmsSortedEntryList()
{
}

SSmsItem6::SSmsItem6()
{
    m_0 = 0;
    m_4 = 0;
}

CSmsRequestMap::CSmsRequestMap()
{
    init(0);
}

CSmsEntry::CSmsEntry()
    : m_0(0), m_4(4), m_16(0), m_20(0), m_32(0), m_33(0), m_34(0)
{
}
