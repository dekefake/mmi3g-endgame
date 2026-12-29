/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV8SABEntry=0x0957c2b0 _ZN12CABEntryDataD1Ev=0x085bd750 _ZN13CABEntryData2D1Ev=0x085bd6f0 _ZN13CABEntryData3D1Ev=0x085bd694 _ZN13CABEntryData4D1Ev=0x085bd638 _ZN16CAddressbookNameD1Ev=0x085bf930 _ZN9CHBStringD1Ev=0x08077774 _ZN8SABEntryD0Ev=0x085bd7ac _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CABEntryData {
public:
    ~CABEntryData();

    int m_0;
};

class CABEntryData2 {
public:
    ~CABEntryData2();

    int m_0;
};

class CABEntryData3 {
public:
    ~CABEntryData3();

    int m_0;
};

class CABEntryData4 {
public:
    ~CABEntryData4();

    int m_0;
};

class CAddressbookName {
public:
    ~CAddressbookName();

    int m_0;
};

class SABEntry {
public:
    virtual ~SABEntry();

private:
    int m_4[3];
    CHBString m_16;
    int m_20[2];
    CAddressbookName m_28;
    int m_32[6];
    CABEntryData4 m_56;
    int m_60[7];
    CABEntryData3 m_88;
    int m_92[14];
    CABEntryData2 m_148;
    int m_152[37];
    CABEntryData m_300;
};

SABEntry::~SABEntry()
{
}
