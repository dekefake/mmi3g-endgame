/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceDSIComponents __asm__("d_09cf5dcc");

class CDSIProxy
{
public:
    int id() const __asm__("FUN_086fcf64");
    int type() const __asm__("FUN_086fcf76");
};

class CDSIProxyList
{
public:
    CDSIProxy **at(int index) __asm__("FUN_0805f3e4");

    int count() const { return m_count; }

    int m_count;
};

class CDSIComponents
{
public:
    CDSIProxy *find(int id, int type) __asm__("FUN_086f9c0c");
    int m_0[60];
    CDSIProxyList m_proxies;
};

CDSIProxy *CDSIComponents::find(int id, int type)
{
    CHBTrace trace(&traceDSIComponents);
    for (int i = 0; i < m_proxies.count(); i++) {
        CDSIProxy *proxy = *m_proxies.at(i);
        if (proxy->id() == id && proxy->type() == type)
            return proxy;
    }
    return 0;
}
