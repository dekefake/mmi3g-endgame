/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12Browser7BaseC2Ei=0x083a6ab4 _ZN21CBrowser7BaseBrowser7C1Eiii=0x083a612c _ZN22CBrowser7BaseBrowser73C1Ei=0x083a62e4 _ZN22CBrowser7BaseBrowser75C1Eii=0x083a66d8 _ZN22CBrowserFrontBrowser73C1Eii=0x083ac4a8 _ZN22CBrowserFrontBrowser74C1Ei=0x083ac520 _ZN22CBrowserFrontBrowser77C1EiP26CBrowserFrontBrowser77Data=0x083ac710 _ZN30CBrowserCanOpenWndMsgBrowser74C1Eiii=0x083a73b4 _ZN7BMsg30cC1Eii=0x083ac388 _ZTV21CBrowser7BaseBrowser7=0x094eb084 _ZTV22CBrowser7BaseBrowser73=0x094eb0b4 _ZTV22CBrowser7BaseBrowser75=0x094eb104 _ZTV22CBrowserFrontBrowser73=0x094ec500 _ZTV22CBrowserFrontBrowser74=0x094ec510 _ZTV22CBrowserFrontBrowser77=0x094ec540 _ZTV30CBrowserCanOpenWndMsgBrowser74=0x094eb4e4 _ZTV7BMsg30c=0x094ec4e0 */
#pragma interface

class BMsg30c;
class Browser7Base;
class CBrowser7BaseBrowser7;
class CBrowser7BaseBrowser73;
class CBrowser7BaseBrowser75;
class CBrowserCanOpenWndMsgBrowser74;
class CBrowserFrontBrowser73;
class CBrowserFrontBrowser74;
class CBrowserFrontBrowser77;
class CBrowserFrontBrowser77Data;

class Browser7Base {
public:
    Browser7Base(int);
    virtual ~Browser7Base();
};

class CBrowser7BaseBrowser7 : public Browser7Base {
public:
    virtual ~CBrowser7BaseBrowser7();
    CBrowser7BaseBrowser7(int value, int value2, int value3);

    int m_4[2];
    int m_12;
    int m_16;
};

class CBrowser7BaseBrowser73 : public Browser7Base {
public:
    virtual ~CBrowser7BaseBrowser73();
    CBrowser7BaseBrowser73(int value);
};

class CBrowser7BaseBrowser75 : public Browser7Base {
public:
    virtual ~CBrowser7BaseBrowser75();
    CBrowser7BaseBrowser75(int value, int value2);

    int m_4[2];
    int m_12;
};

class CBrowserCanOpenWndMsgBrowser74 : public Browser7Base {
public:
    virtual ~CBrowserCanOpenWndMsgBrowser74();
    CBrowserCanOpenWndMsgBrowser74(int value, int value2, int value3);

    int m_4[2];
    int m_12;
    int m_16;
};

class BMsg30c : public Browser7Base {
public:
    virtual ~BMsg30c();
    BMsg30c(int value, int value2);

    int m_4[2];
    int m_12;
};

class CBrowserFrontBrowser73 : public Browser7Base {
public:
    virtual ~CBrowserFrontBrowser73();
    CBrowserFrontBrowser73(int value, int value2);

    int m_4[2];
    int m_12;
};

class CBrowserFrontBrowser74 : public Browser7Base {
public:
    virtual ~CBrowserFrontBrowser74();
    CBrowserFrontBrowser74(int value);
};

class CBrowserFrontBrowser77 : public Browser7Base {
public:
    virtual ~CBrowserFrontBrowser77();
    CBrowserFrontBrowser77(int value, CBrowserFrontBrowser77Data *data);

    int m_4[2];
    int m_12;
};

class CBrowserFrontBrowser77Data {
public:
    int m_0;
};

CBrowser7BaseBrowser7::CBrowser7BaseBrowser7(int value, int value2, int value3)
    : Browser7Base(value)
{
    m_12 = value2;
    m_16 = value3;
}

CBrowser7BaseBrowser73::CBrowser7BaseBrowser73(int value)
    : Browser7Base(value)
{
}

CBrowser7BaseBrowser75::CBrowser7BaseBrowser75(int value, int value2)
    : Browser7Base(value)
{
    m_12 = value2;
}

CBrowserCanOpenWndMsgBrowser74::CBrowserCanOpenWndMsgBrowser74(int value, int value2, int value3)
    : Browser7Base(value)
{
    m_12 = value2;
    m_16 = value3;
}

BMsg30c::BMsg30c(int value, int value2)
    : Browser7Base(value)
{
    m_12 = value2;
}

CBrowserFrontBrowser73::CBrowserFrontBrowser73(int value, int value2)
    : Browser7Base(value)
{
    m_12 = value2;
}

CBrowserFrontBrowser74::CBrowserFrontBrowser74(int value)
    : Browser7Base(value)
{
}

CBrowserFrontBrowser77::CBrowserFrontBrowser77(int value, CBrowserFrontBrowser77Data *data)
    : Browser7Base(value)
{
    m_12 = data->m_0;
}
