/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN17CInterfaceVersionD1Ev=0x08084da2 _ZN14CGrammarHeaderD1Ev=0x08e5b87c _ZTV18CGrammarReaderData=0x0986d6f0 _ZN22CGrammarReaderDataBaseD2Ev=0x08c7b75c _ZN18CGrammarReaderDataD1Ev=0x08e5cecc */
#include "CHBString.h"

#pragma interface

class CInterfaceVersion {
public:
    ~CInterfaceVersion();

    short m_0;
};

class CGrammarHeader {
public:
    ~CGrammarHeader();

    CInterfaceVersion m_0;
    short m_2[2];
    CInterfaceVersion m_6;
    int m_8;
    CInterfaceVersion m_12;
    short m_14[3];
    CHBString m_20;
};

class CGrammarReaderDataBase {
public:
    virtual ~CGrammarReaderDataBase();

    int m_4[17];
};

class CGrammarReaderData : public CGrammarReaderDataBase {
public:
    virtual ~CGrammarReaderData();
    void release() __asm__("FUN_08c7b70c");

    CHBString m_72;
};

CGrammarHeader::~CGrammarHeader()
{
}

CGrammarReaderData::~CGrammarReaderData()
{
    release();
}
