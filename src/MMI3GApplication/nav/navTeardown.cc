/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CUnifyStateGuardC1EP10NavObject4=0x08e5dbf8 _ZN24CHBSyncRoutingClientBaseC2EPKc=0x08de6ba4 _ZN24CHBSyncRoutingTestClientC1Ev=0x08dd4f64 _ZTV24CHBSyncRoutingTestClient=0x098526e8 .LC0=0x098527c8 */
#pragma interface

class NavObject2;
class NavObject3;
class CHBSyncRoutingClientBase;
class CHBSyncRoutingTestClient;
class CUnifyStateGuard;
struct NavObject4;

class NavObject2 {
public:
    virtual ~NavObject2();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();

    int m_pad4[3];
};

class NavObject3 {
public:
    virtual void vf00();
};

class CHBSyncRoutingClientBase : public NavObject2, public NavObject3 {
public:
    CHBSyncRoutingClientBase(const char *);
};

class CHBSyncRoutingTestClient : public CHBSyncRoutingClientBase {
public:
    CHBSyncRoutingTestClient();
    virtual ~CHBSyncRoutingTestClient();
};

class CUnifyStateGuard {
public:
    CUnifyStateGuard(NavObject4 *);
    int get28() __asm__("FUN_08e5dbe6");

    NavObject4 *m_0;
    int m_4;
};

struct NavObject4 {
    int m_pad0;
    CUnifyStateGuard m_4;
};

CUnifyStateGuard::CUnifyStateGuard(NavObject4 *data)
{
    m_0 = data;
    m_4 = data->m_4.get28();
}

CHBSyncRoutingTestClient::CHBSyncRoutingTestClient()
    : CHBSyncRoutingClientBase("MOSTSubSystem")
{
}
