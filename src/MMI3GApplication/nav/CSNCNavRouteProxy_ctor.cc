/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZTV17CSNCNavRouteProxy=0x0940ed7c _ZN17CSNCNavRouteProxyC1EPKcRK10CHBChannel=0x081d34b0 _ZN16CNavValue81d2a6cC1Ev=0x081d2a6c _ZN16CNavValue81d2bc8C1Ev=0x081d2bc8 _ZN12CProxyHandleC1Ev=0x08defd08 _ZN16CNavValue8e31f4cC1Ei=0x08e31f4c _ZN16CNavValue8e3a9fcC1Ev=0x08e3a9fc _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN16CNavValue81d2b1cC1Ev=0x081d2b1c _ZN16CNavValue8e34890C1Ev=0x08e34890 _ZN16CNavValue81b030cC1Ev=0x081b030c _ZN12CHBProxyBaseC2EPKcRK10CHBChanneliPK12CHBProxyInfoPiS8_=0x080936c8 */
#include "CHBString.h"
#include "CHBMemoryStream.h"
#include "CHBProxyBase.h"

#pragma interface

class CNavValue81d2a6c {
public:
    CNavValue81d2a6c();

private:
    int m_0[4];
};

class CNavValue81d2bc8 {
public:
    CNavValue81d2bc8();

private:
    int m_0[8];
};

class CProxyHandle {
public:
    CProxyHandle();

private:
    int m_0[3];
};

class CNavValue8e31f4c {
public:
    CNavValue8e31f4c(int size = 8);

private:
    int m_0[16];
};

class CNavValue8e3a9fc {
public:
    CNavValue8e3a9fc();

private:
    int m_0[14];
};

class CNavValue81d2b1c {
public:
    CNavValue81d2b1c();

private:
    int m_0[6];
};

class CNavValue8e34890 {
public:
    CNavValue8e34890();

private:
    int m_0[5];
};

class CNavValue81b030c {
public:
    CNavValue81b030c();

private:
    int m_0;
};

const CHBProxyInfo *requestMap() __asm__("FUN_081d3454");

class CSNCNavRouteProxy : public CHBProxyBase {
public:
    CSNCNavRouteProxy(const char *key, const CHBChannel &channel);
    virtual void onMessage();

private:
    CNavValue81d2a6c m_100;
    char m_pad116[4];
    CNavValue81d2bc8 m_120;
    int m_attributeStates[1];
    char m_pad156[8];
    int m_requestStates[1];
    char m_pad168[96];
    CProxyHandle m_264;
    char m_pad276[4];
    CNavValue8e31f4c m_280;
    char m_pad344[2140];
    CNavValue8e3a9fc m_2484;
    char m_pad2540[4];
    CHBMemoryStream m_2544;
    CNavValue81d2b1c m_2568;
    char m_pad2592[12];
    CNavValue8e34890 m_2604;
    char m_pad2624[24];
    CHBMemoryStream m_2648;
    char m_pad2672[8];
    CHBString m_2680;
    CHBMemoryStream m_2684;
    CNavValue81b030c m_2708;
    int m_reserved[4];
};

CSNCNavRouteProxy::CSNCNavRouteProxy(const char *key, const CHBChannel &channel)
    : CHBProxyBase(key, channel, 39, requestMap(), m_attributeStates, m_requestStates)
{
}

CSNCNavRouteProxy *createCSNCNavRouteProxy(const char *key, const CHBChannel &channel) __asm__("FUN_081d35bc");
CSNCNavRouteProxy *createCSNCNavRouteProxy(const char *key, const CHBChannel &channel)
{
    return new CSNCNavRouteProxy(key, channel);
}
