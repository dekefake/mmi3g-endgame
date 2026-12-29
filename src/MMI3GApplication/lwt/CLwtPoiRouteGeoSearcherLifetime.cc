/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CLitTargetBaseD2Ev=0x0822c488 _ZN15CLwtObjectBase0D2Ev=0x08f26f80 _ZN23CLwtPoiRouteGeoSearcherD1Ev=0x08f26910 _ZdlPv=0x0807e414 _ZTV23CLwtPoiRouteGeoSearcher=0x09922a64 */
#pragma interface

class CLitTargetBase;
class CLwtObjectBase0;
class CLwtPoiRouteGeoSearcher;

class CLitTargetBase {
public:
    virtual void vf00();
    ~CLitTargetBase();
};

class CLwtObjectBase0 {
public:
    virtual ~CLwtObjectBase0();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();

    int m_pad4[221];
};

class CLwtPoiRouteGeoSearcher : public CLwtObjectBase0, public CLitTargetBase {
public:
    virtual ~CLwtPoiRouteGeoSearcher();
};

CLwtPoiRouteGeoSearcher::~CLwtPoiRouteGeoSearcher()
{
}
