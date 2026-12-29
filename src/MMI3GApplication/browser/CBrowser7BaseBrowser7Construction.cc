/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV21CBrowser7BaseBrowser7=0x094eb084 _ZN12Browser7BaseD2Ev=0x083a6b10 _ZN21CBrowser7BaseBrowser7D1Ev=0x083a6160 _ZN21CBrowser7BaseBrowser7D0Ev=0x083a6180 _ZdlPv=0x0807e414 _ZTV22CBrowser7BaseBrowser72=0x094eb0a4 _ZN22CBrowser7BaseBrowser72D1Ev=0x083a6298 _ZN22CBrowser7BaseBrowser72D0Ev=0x083a62b8 _ZTV22CBrowser7BaseBrowser73=0x094eb0b4 _ZN22CBrowser7BaseBrowser73D1Ev=0x083a6308 _ZN22CBrowser7BaseBrowser73D0Ev=0x083a6328 _ZTV22CBrowser7BaseBrowser74=0x094eb0c4 _ZN9CHBStringD1Ev=0x08077774 _ZN12CHBErrorDataD1Ev=0x08c7aa60 _ZN22CBrowser7BaseBrowser74D1Ev=0x083a63a8 _ZN22CBrowser7BaseBrowser74D0Ev=0x083a63e4 _ZTV22CBrowser7BaseBrowser75=0x094eb104 _ZN22CBrowser7BaseBrowser75D1Ev=0x083a6704 _ZN22CBrowser7BaseBrowser75D0Ev=0x083a6724 _ZTV22CBrowser7BaseBrowser76=0x094eb1e4 _ZN22CBrowser7BaseBrowser76D1Ev=0x083a6a4c _ZN22CBrowser7BaseBrowser76D0Ev=0x083a6a7c */
#include "CHBString.h"

#pragma interface

class Browser7Base {
public:
    virtual ~Browser7Base();
};

class CBrowser7BaseBrowser7 : public Browser7Base {
public:
    virtual ~CBrowser7BaseBrowser7();
};

class CBrowser7BaseBrowser72 : public Browser7Base {
public:
    virtual ~CBrowser7BaseBrowser72();
};

class CBrowser7BaseBrowser73 : public Browser7Base {
public:
    virtual ~CBrowser7BaseBrowser73();
};

class CHBErrorData {
public:
    ~CHBErrorData();

    int m_0;
};

class CBrowser7BaseBrowser74 : public Browser7Base {
public:
    virtual ~CBrowser7BaseBrowser74();

    int m_4[2];
    CHBErrorData m_12;
    CHBString m_16;
};

class CBrowser7BaseBrowser75 : public Browser7Base {
public:
    virtual ~CBrowser7BaseBrowser75();
};

class CBrowser7BaseBrowser76 : public Browser7Base {
public:
    virtual ~CBrowser7BaseBrowser76();

    int m_4[2];
    CHBString m_12;
};

CBrowser7BaseBrowser7::~CBrowser7BaseBrowser7()
{
}

CBrowser7BaseBrowser72::~CBrowser7BaseBrowser72()
{
}

CBrowser7BaseBrowser73::~CBrowser7BaseBrowser73()
{
}

CBrowser7BaseBrowser74::~CBrowser7BaseBrowser74()
{
}

CBrowser7BaseBrowser75::~CBrowser7BaseBrowser75()
{
}

CBrowser7BaseBrowser76::~CBrowser7BaseBrowser76()
{
}
