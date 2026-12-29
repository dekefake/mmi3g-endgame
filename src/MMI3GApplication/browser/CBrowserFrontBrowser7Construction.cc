/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV21CBrowserFrontBrowser7=0x094ec4e0 _ZN12Browser7BaseD2Ev=0x083a6b10 _ZN21CBrowserFrontBrowser7D1Ev=0x083ac3b4 _ZN21CBrowserFrontBrowser7D0Ev=0x083ac3d4 _ZdlPv=0x0807e414 _ZTV22CBrowserFrontBrowser72=0x094ec4f0 _ZN9CHBStringD1Ev=0x08077774 _ZN22CBrowserFrontBrowser72D1Ev=0x083ac440 _ZN22CBrowserFrontBrowser72D0Ev=0x083ac470 _ZTV22CBrowserFrontBrowser73=0x094ec500 _ZN22CBrowserFrontBrowser73D1Ev=0x083ac4d4 _ZN22CBrowserFrontBrowser73D0Ev=0x083ac4f4 _ZTV22CBrowserFrontBrowser74=0x094ec510 _ZN22CBrowserFrontBrowser74D1Ev=0x083ac544 _ZN22CBrowserFrontBrowser74D0Ev=0x083ac564 _ZTV22CBrowserFrontBrowser75=0x094ec520 _ZN22CBrowserFrontBrowser75D1Ev=0x083ac5e8 _ZN22CBrowserFrontBrowser75D0Ev=0x083ac624 _ZTV22CBrowserFrontBrowser76=0x094ec530 _ZN22CBrowserFrontBrowser76D1Ev=0x083ac6a8 _ZN22CBrowserFrontBrowser76D0Ev=0x083ac6d8 _ZTV22CBrowserFrontBrowser77=0x094ec540 _ZN22CBrowserFrontBrowser77D1Ev=0x083ac740 _ZN22CBrowserFrontBrowser77D0Ev=0x083ac760 */
#include "CHBString.h"

#pragma interface

class Browser7Base {
public:
    virtual ~Browser7Base();
};

class CBrowserFrontBrowser7 : public Browser7Base {
public:
    virtual ~CBrowserFrontBrowser7();
};

class CBrowserFrontBrowser72 : public Browser7Base {
public:
    virtual ~CBrowserFrontBrowser72();

    int m_4[2];
    CHBString m_12;
};

class CBrowserFrontBrowser73 : public Browser7Base {
public:
    virtual ~CBrowserFrontBrowser73();
};

class CBrowserFrontBrowser74 : public Browser7Base {
public:
    virtual ~CBrowserFrontBrowser74();
};

class CBrowserFrontBrowser75 : public Browser7Base {
public:
    virtual ~CBrowserFrontBrowser75();

    int m_4[2];
    CHBString m_12;
    CHBString m_16;
};

class CBrowserFrontBrowser76 : public Browser7Base {
public:
    virtual ~CBrowserFrontBrowser76();

    int m_4[2];
    CHBString m_12;
};

class CBrowserFrontBrowser77 : public Browser7Base {
public:
    virtual ~CBrowserFrontBrowser77();
};

CBrowserFrontBrowser7::~CBrowserFrontBrowser7()
{
}

CBrowserFrontBrowser72::~CBrowserFrontBrowser72()
{
}

CBrowserFrontBrowser73::~CBrowserFrontBrowser73()
{
}

CBrowserFrontBrowser74::~CBrowserFrontBrowser74()
{
}

CBrowserFrontBrowser75::~CBrowserFrontBrowser75()
{
}

CBrowserFrontBrowser76::~CBrowserFrontBrowser76()
{
}

CBrowserFrontBrowser77::~CBrowserFrontBrowser77()
{
}
