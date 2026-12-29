/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CTmcDataServiceBase=0x093e6888 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN19CTmcDataServiceBaseC2Ev=0x080ef744 */

#pragma interface

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[27];
};

class CTmcDataServiceBase : public CHBStubBase {
public:
    CTmcDataServiceBase();
    virtual ~CTmcDataServiceBase();

private:
    int m_112;
};

extern const char textSGTmcDataClient[] __asm__("s_093e68c8");

CTmcDataServiceBase::CTmcDataServiceBase()
    : CHBStubBase(textSGTmcDataClient, 8)
{
    m_112 = 0;
}
