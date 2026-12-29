/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CTmcDetailsServiceBase=0x0998c020 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN20CTmcEventDetailsListC1Ev=0x085ad950 _ZN22CTmcDetailsServiceBaseC2Ev=0x0906e778 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CTmcEventDetailsList {
public:
    CTmcEventDetailsList();

    int m_0;
};

class CTmcDetailsServiceBase : public CHBStubBase {
public:
    CTmcDetailsServiceBase();
    virtual ~CTmcDetailsServiceBase();

private:
    CTmcEventDetailsList m_108;
    int m_112[48];
    CTmcEventDetailsList m_304;
    int m_308[48];
    int m_500;
    int m_504;
};

extern const char textSPHTmcOnRoute[] __asm__("s_0998c068");

CTmcDetailsServiceBase::CTmcDetailsServiceBase()
    : CHBStubBase(textSPHTmcOnRoute, 4)
{
    m_500 = 0;
    m_504 = 0;
}
