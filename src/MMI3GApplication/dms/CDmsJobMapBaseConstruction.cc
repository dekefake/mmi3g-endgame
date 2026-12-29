/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CDmsJobMapBaseBaseD2Ev=0x08309c74 _ZN14CDmsJobMapBaseD2Ev=0x08309cdc _ZN20CDmsTableMapBaseBaseD2Ev=0x08309bc4 _ZN16CDmsTableMapBaseD2Ev=0x0830c448 _ZN14CHBDmsTableMapC1Ei=0x0830d35c _ZN12CHBDmsJobMapC1Ei=0x0830d51c _ZN10SDmsItem10C1Ev=0x08312544 */
#include "CHBString.h"

class CDmsJobMapBaseBase {
public:
    ~CDmsJobMapBaseBase();

    int m_0;
};

class CDmsJobMapBase : public CDmsJobMapBaseBase {
public:
    ~CDmsJobMapBase();
};

class CDmsTableMapBaseBase {
public:
    ~CDmsTableMapBaseBase();

    int m_0;
};

class CDmsTableMapBase : public CDmsTableMapBaseBase {
public:
    ~CDmsTableMapBase();
};

class CHBDmsJobMap {
public:
    CHBDmsJobMap(int value);
    void init(int value7, int value) __asm__("FUN_0830d4e8");
};

class CHBDmsTableMap {
public:
    CHBDmsTableMap(int value);
    void init(int value7, int value) __asm__("FUN_0830d328");
};

class SDmsItem10 {
public:
    SDmsItem10();

    CHBString m_0;
    int m_4;
};

CDmsJobMapBase::~CDmsJobMapBase()
{
}

CDmsTableMapBase::~CDmsTableMapBase()
{
}

CHBDmsTableMap::CHBDmsTableMap(int value)
{
    init(0, value);
}

CHBDmsJobMap::CHBDmsJobMap(int value)
{
    init(0, value);
}

SDmsItem10::SDmsItem10()
{
    m_4 = 0;
}
