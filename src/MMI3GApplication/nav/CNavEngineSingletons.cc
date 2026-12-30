/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZGVZN16CRouteListEngine6createEvE8instance=0x09b91140 _ZGVZN17CPoiOnRouteEngine6createEvE8instance=0x09b23fb4 _ZGVZN19CManeuverListEngine6createEvE8instance=0x09b6eb74 _ZGVZN20CHRISegmentIdObject36createEvE8instance=0x09b0dcbc _ZGVZN20CHRISegmentIdObject66createEvE8instance=0x09b19510 _ZGVZN21CHRISegmentIdObject106createEvE8instance=0x09b45c54 _ZGVZN26CMapRouteDisplayInfoEngine6createEvE8instance=0x09b396d8 _ZN16CRouteListEngineC1Ev=0x082232dc _ZN16CRouteListEngineD1Ev=0x08223194 _ZN17CPoiOnRouteEngineC1Ev=0x0821bc70 _ZN17CPoiOnRouteEngineD1Ev=0x0821bb20 _ZN19CManeuverListEngineC1Ev=0x0821f1c8 _ZN19CManeuverListEngineD1Ev=0x0821f078 _ZN20CHRISegmentIdObject3C1Ev=0x0820ddac _ZN20CHRISegmentIdObject3D1Ev=0x0820dc64 _ZN20CHRISegmentIdObject6C1Ev=0x0821a32c _ZN20CHRISegmentIdObject6D1Ev=0x0821a1e4 _ZN21CHRISegmentIdObject10C1Ev=0x0821e070 _ZN21CHRISegmentIdObject10D1Ev=0x0821dff8 _ZN26CMapRouteDisplayInfoEngineC1Ev=0x0821cdc0 _ZN26CMapRouteDisplayInfoEngineD1Ev=0x0821cc78 _ZZN16CRouteListEngine6createEvE8instance=0x09b91148 _ZZN17CPoiOnRouteEngine6createEvE8instance=0x09b23fbc _ZZN19CManeuverListEngine6createEvE8instance=0x09b6eb7c _ZZN20CHRISegmentIdObject36createEvE8instance=0x09b0dcc4 _ZZN20CHRISegmentIdObject66createEvE8instance=0x09b19518 _ZZN21CHRISegmentIdObject106createEvE8instance=0x09b45c5c _ZZN26CMapRouteDisplayInfoEngine6createEvE8instance=0x09b396e0 __tcf_0=0x0820dc98 __tcf_1=0x0821a218 __tcf_2=0x0821bb58 __tcf_3=0x0821ccac __tcf_4=0x0821e018 __tcf_5=0x0821f0b0 __tcf_6=0x082231c8 atexit=0x0804bfac */

class CHRISegmentIdObject3 {
public:
    CHRISegmentIdObject3();
    ~CHRISegmentIdObject3();
    static void create() __asm__("FUN_0820dde4");

private:
    static CHRISegmentIdObject3 *s_instance __asm__("d_09a32a00");
};

class CHRISegmentIdObject6 {
public:
    CHRISegmentIdObject6();
    ~CHRISegmentIdObject6();
    static void create() __asm__("FUN_0821a364");

private:
    static CHRISegmentIdObject6 *s_instance __asm__("d_09a32a10");
};

class CPoiOnRouteEngine {
public:
    CPoiOnRouteEngine();
    ~CPoiOnRouteEngine();
    static void create() __asm__("FUN_0821bcac");

private:
    static CPoiOnRouteEngine *s_instance __asm__("d_09a32a14");
};

class CMapRouteDisplayInfoEngine {
public:
    CMapRouteDisplayInfoEngine();
    ~CMapRouteDisplayInfoEngine();
    static void create() __asm__("FUN_0821cdf8");

private:
    static CMapRouteDisplayInfoEngine *s_instance __asm__("d_09a32a18");
};

class CHRISegmentIdObject10 {
public:
    CHRISegmentIdObject10();
    ~CHRISegmentIdObject10();
    static void create() __asm__("FUN_0821e094");

private:
    static CHRISegmentIdObject10 *s_instance __asm__("d_09a32a1c");
};

class CManeuverListEngine {
public:
    CManeuverListEngine();
    ~CManeuverListEngine();
    static void create() __asm__("FUN_0821f204");

private:
    static CManeuverListEngine *s_instance __asm__("d_09a32a24");
};

class CRouteListEngine {
public:
    CRouteListEngine();
    ~CRouteListEngine();
    static void create() __asm__("FUN_08223314");

private:
    static CRouteListEngine *s_instance __asm__("d_09a32a28");
};

void CHRISegmentIdObject3::create()
{
    static CHRISegmentIdObject3 instance;
    s_instance = &instance;
}

void CHRISegmentIdObject6::create()
{
    static CHRISegmentIdObject6 instance;
    s_instance = &instance;
}

void CPoiOnRouteEngine::create()
{
    static CPoiOnRouteEngine instance;
    s_instance = &instance;
}

void CMapRouteDisplayInfoEngine::create()
{
    static CMapRouteDisplayInfoEngine instance;
    s_instance = &instance;
}

void CHRISegmentIdObject10::create()
{
    static CHRISegmentIdObject10 instance;
    s_instance = &instance;
}

void CManeuverListEngine::create()
{
    static CManeuverListEngine instance;
    s_instance = &instance;
}

void CRouteListEngine::create()
{
    static CRouteListEngine instance;
    s_instance = &instance;
}
