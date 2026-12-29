/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12Browser7BaseC2Ev=0x083a6ab4 _ZN9CHBStringC1Ei=0x08078b38 _ZN15CBrowserMemberBC1EPKv=0x08078040 _ZTV22CBrowser7BaseBrowser76=0x094eb1e4 _ZN22CBrowser7BaseBrowser76C1Eiii=0x083a6a0c _ZTV7BMsg400=0x094ec4f0 _ZN7BMsg400C1Eiii=0x083ac400 _ZTV7BMsg668=0x094ec530 _ZN7BMsg668C1Eiii=0x083ac668 _ZTV23CBrowserScrollbarObject=0x0993e0bc _ZN23CBrowserScrollbarObjectC1Ev=0x08f8e0ec _ZTV17BrowserMsg83a777c=0x094eb544 _ZN17BrowserMsg83a777cC1Eiii=0x083a777c */
#pragma interface

extern char g_s_0993e0cc[] __asm__("s_0993e0cc");

class Browser7Base {
public:
    Browser7Base();
    virtual ~Browser7Base();
};

class CHBString {
public:
    CHBString(int a0);
    char m_0;
};

class CBrowserMemberB {
public:
    CBrowserMemberB(const void * a0);
    char m_0;
};

class CBrowser7BaseBrowser76 : public Browser7Base {
public:
    CBrowser7BaseBrowser76(int b, int c, int d);
    virtual ~CBrowser7BaseBrowser76();
    char m_pad4[8];
    CHBString m_12;
    char m_pad13[3];
    int m_16;
};

class BMsg400 : public Browser7Base {
public:
    BMsg400(int b, int c, int d);
    virtual ~BMsg400();
    char m_pad4[8];
    CHBString m_12;
    char m_pad13[3];
    int m_16;
};

class BMsg668 : public Browser7Base {
public:
    BMsg668(int b, int c, int d);
    virtual ~BMsg668();
    char m_pad4[8];
    CHBString m_12;
    char m_pad13[3];
    int m_16;
};

class CBrowserScrollbarObject {
public:
    CBrowserScrollbarObject();
    virtual ~CBrowserScrollbarObject();
    CBrowserMemberB m_4;
};

class BrowserMsg83a777c : public Browser7Base {
public:
    BrowserMsg83a777c(int b, int c, int d);
    virtual ~BrowserMsg83a777c();
    char m_pad4[8];
    CHBString m_12;
    char m_pad13[3];
    CHBString m_16;
};

CBrowser7BaseBrowser76::CBrowser7BaseBrowser76(int b, int c, int d)
    : m_12(c)
{
    m_16 = d;
}

BMsg400::BMsg400(int b, int c, int d)
    : m_12(c)
{
    m_16 = d;
}

BMsg668::BMsg668(int b, int c, int d)
    : m_12(c)
{
    m_16 = d;
}

CBrowserScrollbarObject::CBrowserScrollbarObject()
    : m_4(&g_s_0993e0cc)
{
}

BrowserMsg83a777c::BrowserMsg83a777c(int b, int c, int d)
    : m_12(c)
    , m_16(d)
{
}
