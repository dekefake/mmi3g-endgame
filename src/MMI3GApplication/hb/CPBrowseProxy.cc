/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN13CPBrowseProxyC1EPKcRK10CHBChannel=0x0872c61c _ZTV13CPBrowseProxy=0x095d9574 _ZN12BrowseFieldAC1Ev=0x0860a714 _ZN11CStringListC1Ev=0x08099b5c _ZN12BrowseFieldBC1Ev=0x08728158 _ZN11CHBPairListC1Ev=0x080642b0 _ZN8CIntListC1Ev=0x08085636 _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */

#include "CHBString.h"
#include "CHBProxyBase.h"

class BrowseFieldA {
public:
    BrowseFieldA();

private:
    int m_0[5];
};

class CStringList {
public:
    CStringList();

private:
    int m_0[4];
};

class BrowseFieldB {
public:
    BrowseFieldB();

private:
    int m_0[9];
};

extern char *const emptyString __asm__("d_09a31390");

class CHBPairList {
public:
    CHBPairList();

private:
    int m_0[4];
};

class CIntList {
public:
    CIntList();

private:
    int m_0[4];
};

class CPBrowseProxy : public CHBProxyBase {
public:
    CPBrowseProxy(const char *key, const CHBChannel &channel);
    virtual void v0();

private:
    static const CHBProxyInfo *names() __asm__("FUN_0872c36c");

    BrowseFieldA m_100;
    CStringList m_120;
    CStringList m_136;
    char m_152[24];
    BrowseFieldB m_176;
    CHBString m_212;
    BrowseFieldB m_216;
    char m_252[4];
    int m_256;
    char m_260[48];
    int m_308;
    char m_312[108];
    CStringList m_420;
    CHBString m_436;
    char m_440[4];
    CHBString m_444;
    CHBPairList m_448;
    char m_464[12];
    CHBPairList m_476;
    CHBPairList m_492;
    char m_508[8];
    CHBString m_516;
    char m_520[8];
    CHBString m_528;
    CIntList m_532;
    char m_548[20];
    CHBString m_568;
    int m_reserved[8];
};

CPBrowseProxy::CPBrowseProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 64, names(), &m_256, &m_308)
{
}

CPBrowseProxy *createCPBrowseProxy(const char *key, const CHBChannel &channel) __asm__("FUN_0872c718");
CPBrowseProxy *createCPBrowseProxy(const char *key, const CHBChannel &channel)
{
    return new CPBrowseProxy(key, channel);
}
