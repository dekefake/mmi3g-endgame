/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CBrowserScrollbar=0x0993e090 _ZN17CBrowserScrollbarC2Ev=0x08f8d490 _ZN17CBrowserScrollbarD2Ev=0x08f8d4a8 _ZTV14CStreamFactory=0x0993e0a4 _ZN14CStreamFactoryD2Ev=0x08f8e0a0 _ZTV7CBTCfgA=0x0993e100 _ZN7CBTCfgAC1Ev=0x08f8e240 */

#pragma interface

class CBTCfgA {
public:
    CBTCfgA();
    virtual ~CBTCfgA();
};

class CBrowserScrollbar {
public:
    CBrowserScrollbar();
    virtual ~CBrowserScrollbar();
};

class CStreamFactory {
public:
    virtual ~CStreamFactory();
};

CBrowserScrollbar::CBrowserScrollbar()
{
}

CBrowserScrollbar::~CBrowserScrollbar()
{
}

CStreamFactory::~CStreamFactory()
{
}

CBTCfgA::CBTCfgA()
{
}
