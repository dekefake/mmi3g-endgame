/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CGMapStyleD2Ev=0x0926b9e4 _ZN14CGMapStyleAreaD1Ev=0x0927d45c _ZN14CGMapStyleCityD1Ev=0x09277508 _ZN15CGMapStylePointD2Ev=0x0927ccb8 _ZN15CGMapStyleTrailD1Ev=0x092712ac _ZN16CGMapStyleStreetD1Ev=0x09269984 _ZN18CGMapStyleManeuverD1Ev=0x09273770 _ZN19CGMapStyleEventLineD1Ev=0x09275d80 _ZN19CGMapStyleTopTargetD1Ev=0x09275684 _ZN20CGMapStyleImageCacheD1Ev=0x092688d0 _ZN20CGMapStyleStreetSignD1Ev=0x0927b10c _ZN21CGMapStyleRouteTracesD1Ev=0x0927b9d8 _ZTV14CGMapStyleArea=0x099fd584 _ZTV14CGMapStyleCity=0x099fcaec _ZTV15CGMapStyleTrail=0x099fc198 _ZTV16CGMapStyleStreet=0x099fadfc _ZTV18CGMapStyleManeuver=0x099fc7e0 _ZTV19CGMapStyleEventLine=0x099fca80 _ZTV19CGMapStyleTopTarget=0x099fc970 _ZTV20CGMapStyleImageCache=0x099fab80 _ZTV20CGMapStyleStreetSign=0x099fcee0 _ZTV21CGMapStyleRouteTraces=0x099fcf30 _ZdlPv=0x0807e414 */
#pragma interface

class CGMapStyle {
public:
    virtual ~CGMapStyle();

    int m_4[2];
};

class CGMapStylePoint {
public:
    virtual ~CGMapStylePoint();

    int m_4[3];
};

class CGMapStyleImageCache : public CGMapStyle {
public:
    virtual ~CGMapStyleImageCache();

private:
    int m_12;
    int m_16;
    int m_20;
};

CGMapStyleImageCache::~CGMapStyleImageCache()
{
    m_12 = 0;
    m_20 = 0;
}

class CGMapStyleStreet : public CGMapStyle {
public:
    virtual ~CGMapStyleStreet();

private:
    int m_12[2];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
};

CGMapStyleStreet::~CGMapStyleStreet()
{
    m_20 = 0;
    m_24 = 0;
    m_44 = 0;
    m_48 = 0;
    m_56 = 0;
    m_60 = 0;
    m_32 = 0;
    m_36 = 0;
}

class CGMapStyleTrail : public CGMapStyle {
public:
    virtual ~CGMapStyleTrail();

private:
    int m_12[2];
    int m_20[4];
    int m_36;
    int m_40;
};

CGMapStyleTrail::~CGMapStyleTrail()
{
    m_36 = 0;
    m_40 = 0;
}

class CGMapStyleManeuver : public CGMapStyle {
public:
    virtual ~CGMapStyleManeuver();

private:
    int m_12[2];
    int m_20;
    int m_24;
    int m_28;
};

CGMapStyleManeuver::~CGMapStyleManeuver()
{
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
}

class CGMapStyleTopTarget : public CGMapStylePoint {
public:
    virtual ~CGMapStyleTopTarget();

private:
    int m_16;
    int m_20;
};

CGMapStyleTopTarget::~CGMapStyleTopTarget()
{
    m_16 = 0;
    m_20 = 0;
}

class CGMapStyleEventLine : public CGMapStylePoint {
public:
    virtual ~CGMapStyleEventLine();

private:
    int m_16;
    int m_20;
    int m_24;
};

CGMapStyleEventLine::~CGMapStyleEventLine()
{
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
}

class CGMapStyleCity : public CGMapStylePoint {
public:
    virtual ~CGMapStyleCity();

private:
    int m_16;
    int m_20;
    int m_24[5];
    int m_44;
    int m_48;
    int m_52;
};

CGMapStyleCity::~CGMapStyleCity()
{
    m_16 = 0;
    m_20 = 0;
    m_44 = 0;
    m_48 = 0;
    m_52 = 0;
}

class CGMapStyleStreetSign : public CGMapStylePoint {
public:
    virtual ~CGMapStyleStreetSign();

private:
    int m_16;
    int m_20;
    int m_24[4];
    int m_40;
};

CGMapStyleStreetSign::~CGMapStyleStreetSign()
{
    m_16 = 0;
    m_20 = 0;
    m_40 = 0;
}

class CGMapStyleRouteTraces : public CGMapStyle {
public:
    virtual ~CGMapStyleRouteTraces();

private:
    int m_12[2];
    int m_20;
    int m_24;
    int m_28;
};

CGMapStyleRouteTraces::~CGMapStyleRouteTraces()
{
    m_24 = 0;
    m_28 = 0;
}

class CGMapStyleArea : public CGMapStyle {
public:
    virtual ~CGMapStyleArea();

private:
    int m_12[2];
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

CGMapStyleArea::~CGMapStyleArea()
{
    m_20 = 0;
    m_24 = 0;
    m_32 = 0;
    m_36 = 0;
}
