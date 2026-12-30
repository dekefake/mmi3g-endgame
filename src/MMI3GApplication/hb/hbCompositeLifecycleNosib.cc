/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SHbNosibPartAC1Ev=0x080d5024 _ZN13SHbNosibPartBC1Ev=0x080d4dbc _ZN17SHbNosibCompositeC1Ev=0x0810f0d8 _ZN9CHBStringD1Ev=0x08077774 _ZN22CNavLocationDescriptorD1Ev=0x0855e270 _ZN20SHbNosibComposite_11D1Ev=0x090e3ba8 _ZN9CHBStringD1Ev=0x08077774 _ZN22CNavLocationDescriptorD1Ev=0x0855e270 _ZN20SHbNosibComposite_12D1Ev=0x090e3bf8 _ZN9CHBStringD1Ev=0x08077774 _ZN15CNavRouteRecordD1Ev=0x08569dd8 _ZN20SHbNosibComposite_13D1Ev=0x090e3cb0 _ZN9CHBStringD1Ev=0x08077774 _ZN15CNavRouteRecordD1Ev=0x08569dd8 _ZN20SHbNosibComposite_14D1Ev=0x090e3d08 _ZN9CHBStringD1Ev=0x08077774 _ZN15CNavRouteRecordD1Ev=0x08569dd8 _ZN20SHbNosibComposite_15D1Ev=0x090e3da0 */

#include "CHBString.h"

struct SHbNosibPartA { SHbNosibPartA(); int m_0; };
struct SHbNosibPartB { SHbNosibPartB(); int m_0; };

struct SHbNosibComposite {
    SHbNosibComposite();
    SHbNosibPartA m_0;
    int m_pad1[7];
    SHbNosibPartB m_32;
};

struct SHbNosibProxyReq {
    int m_pad[182];
    int m_728;
};

class CHbNosibProxy {
public:
    SHbNosibProxyReq *allocReq(int id) __asm__("FUN_08711134");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd47(int value) __asm__("FUN_08711eb0");
};

struct CNavLocationDescriptor { ~CNavLocationDescriptor(); int m_0; };

struct SHbNosibComposite_11 {
    ~SHbNosibComposite_11();
    CNavLocationDescriptor m_0;
    int m_pad1[25];
    CHBString m_104;
};

struct SHbNosibComposite_12 {
    ~SHbNosibComposite_12();
    int m_pad0;
    CNavLocationDescriptor m_4;
    int m_pad1[25];
    CHBString m_108;
};

struct CNavRouteRecord { ~CNavRouteRecord(); int m_0; };

struct SHbNosibComposite_13 {
    ~SHbNosibComposite_13();
    CNavRouteRecord m_0;
    int m_pad1[34];
    CHBString m_140;
};

struct SHbNosibComposite_14 {
    ~SHbNosibComposite_14();
    int m_pad0;
    CNavRouteRecord m_4;
    int m_pad1[34];
    CHBString m_144;
};

struct SHbNosibComposite_15 {
    ~SHbNosibComposite_15();
    int m_pad0;
    CNavRouteRecord m_4;
    int m_pad1[34];
    CHBString m_144;
};

SHbNosibComposite::SHbNosibComposite()
{
}

void CHbNosibProxy::sendCmd47(int value)
{
    SHbNosibProxyReq *req = allocReq(47);
    req->m_728 = value;
    sendReq(req);
}

SHbNosibComposite_11::~SHbNosibComposite_11()
{
}

SHbNosibComposite_12::~SHbNosibComposite_12()
{
}

SHbNosibComposite_13::~SHbNosibComposite_13()
{
}

SHbNosibComposite_14::~SHbNosibComposite_14()
{
}

SHbNosibComposite_15::~SHbNosibComposite_15()
{
}
