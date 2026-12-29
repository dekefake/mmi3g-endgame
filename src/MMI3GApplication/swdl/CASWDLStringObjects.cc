/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CASWDLStringC1Ev=0x08609ac0 _ZN21CSWVersionMapBaseBaseD2Ev=0x0860f508 _ZN17CSWVersionMapBaseD2Ev=0x0860f570 _ZN28CSwdlDomainPacketMapBaseBaseD2Ev=0x0860f5a0 _ZN24CSwdlDomainPacketMapBaseD2Ev=0x0860f608 _ZN28CSwdlDomainResultMapBaseBaseD2Ev=0x0860f718 _ZN24CSwdlDomainResultMapBaseD2Ev=0x0860f770 _ZN10CSWVersionC1Ejjj=0x08640ef0 _ZN10SSwdlItem3C1Ev=0x086128e4 _ZN13CSWVersionMapC1Ev=0x0861295c _ZN14CNavStringListC1Ev=0x080642b0 _ZN10SSwdlItem4C1Ev=0x08612974 _ZN20CSwdlDomainPacketMapC1Ev=0x086129e4 _ZN4BObjC1Ev=0x085898a0 _ZN10SSwdlItem7C1Ev=0x0861b194 _ZN20CSwdlDomainResultMapC1Ev=0x0861b204 */
#include "CHBString.h"

class BObj {
public:
    BObj();

    int m_0;
};

class CASWDLString {
public:
    CASWDLString();

    CHBString m_0;
    int m_4;
    int m_8;
};

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CSWVersion {
public:
    CSWVersion(unsigned int value1, unsigned int value2, unsigned int value3);

    int m_0;
};

class CSWVersionMap {
public:
    CSWVersionMap();
    void init(int value7) __asm__("FUN_0861292c");
};

class CSWVersionMapBaseBase {
public:
    ~CSWVersionMapBaseBase();

    int m_0;
};

class CSWVersionMapBase : public CSWVersionMapBaseBase {
public:
    ~CSWVersionMapBase();
};

class CSwdlDomainPacketMap {
public:
    CSwdlDomainPacketMap();
    void init(int value7) __asm__("FUN_086129b4");
};

class CSwdlDomainPacketMapBaseBase {
public:
    ~CSwdlDomainPacketMapBaseBase();

    int m_0;
};

class CSwdlDomainPacketMapBase : public CSwdlDomainPacketMapBaseBase {
public:
    ~CSwdlDomainPacketMapBase();
};

class CSwdlDomainResultMap {
public:
    CSwdlDomainResultMap();
    void init(int value7) __asm__("FUN_0861b1d4");
};

class CSwdlDomainResultMapBaseBase {
public:
    ~CSwdlDomainResultMapBaseBase();

    int m_0;
};

class CSwdlDomainResultMapBase : public CSwdlDomainResultMapBaseBase {
public:
    ~CSwdlDomainResultMapBase();
};

class SSwdlItem3 {
public:
    SSwdlItem3();

    CHBString m_0;
    CSWVersion m_4;
};

class SSwdlItem4 {
public:
    SSwdlItem4();

    CHBString m_0;
    CNavStringList m_4;
};

class SSwdlItem7 {
public:
    SSwdlItem7();

    CHBString m_0;
    BObj m_4;
};

CASWDLString::CASWDLString()
{
    m_4 = 1;
    m_8 = 0;
}

CSWVersionMapBase::~CSWVersionMapBase()
{
}

CSwdlDomainPacketMapBase::~CSwdlDomainPacketMapBase()
{
}

CSwdlDomainResultMapBase::~CSwdlDomainResultMapBase()
{
}

SSwdlItem3::SSwdlItem3()
    : m_4(0, 0, 0)
{
}

CSWVersionMap::CSWVersionMap()
{
    init(0);
}

SSwdlItem4::SSwdlItem4()
{
}

CSwdlDomainPacketMap::CSwdlDomainPacketMap()
{
    init(0);
}

SSwdlItem7::SSwdlItem7()
{
}

CSwdlDomainResultMap::CSwdlDomainResultMap()
{
    init(0);
}
