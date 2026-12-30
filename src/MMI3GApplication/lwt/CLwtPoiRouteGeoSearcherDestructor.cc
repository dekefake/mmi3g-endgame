/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN20CLwtPoiRouteSearcherD2Ev=0x08f26f80 _ZN23CLwtPoiGeoSearchAdapterD2Ev=0x0822c488 _ZN23CLwtPoiRouteGeoSearcherD0Ev=0x08f26958 _ZTV23CLwtPoiRouteGeoSearcher=0x09922a64 */
#pragma interface

class CLwtPoiRouteSearcher {
public:
    virtual ~CLwtPoiRouteSearcher();

private:
    char m_pad[884];
};

class CLwtPoiGeoSearchAdapter {
public:
    virtual void onGeoSearch();
    ~CLwtPoiGeoSearchAdapter();
};

class CLwtPoiRouteGeoSearcher : public CLwtPoiRouteSearcher, public CLwtPoiGeoSearchAdapter {
public:
    virtual void key();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    ~CLwtPoiRouteGeoSearcher();
};

CLwtPoiRouteGeoSearcher::~CLwtPoiRouteGeoSearcher()
{
}
