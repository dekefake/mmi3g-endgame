/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14SNavNosibPartAC1Ev=0x08defd08 _ZN14SNavNosibPartBC1Ev=0x081db9c8 _ZN18SNavNosibCompositeC1Ev=0x081dcc14 _ZN17CTargetPoiKeyListC1Ev=0x0816ada8 _ZN19CNavManeuverPoiDataC1Ev=0x08569d10 _ZN21SNavNosibComposite_10C1Ev=0x08569d30 */

struct SNavNosibProxyReq {
    int m_pad[400];
    int m_1600;
};

class CNavNosibProxy {
public:
    SNavNosibProxyReq *allocReq(int id) __asm__("FUN_08105c90");
    void sendReq(void *req) __asm__("FUN_08093164");
    void sendCmd40(int value) __asm__("FUN_0810665c");
};

struct SNavNosibPartA { SNavNosibPartA(); int m_0; };
struct SNavNosibPartB { SNavNosibPartB(); int m_0; };

struct SNavNosibComposite {
    SNavNosibComposite();
    SNavNosibPartA m_0;
    int m_pad1[4];
    SNavNosibPartB m_20;
};

struct CTargetPoiKeyList { CTargetPoiKeyList(); int m_0; };
struct CNavManeuverPoiData { CNavManeuverPoiData(); int m_0; };

struct SNavNosibComposite_10 {
    SNavNosibComposite_10();
    CTargetPoiKeyList m_0;
    int m_pad1[10];
    CNavManeuverPoiData m_44;
};

void CNavNosibProxy::sendCmd40(int value)
{
    SNavNosibProxyReq *req = allocReq(40);
    req->m_1600 = value;
    sendReq(req);
}

SNavNosibComposite::SNavNosibComposite()
{
}

SNavNosibComposite_10::SNavNosibComposite_10()
{
}
