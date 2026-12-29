/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z10clearInfosP18SMotorwayLaneInfos=0x082e7440 _Z5clearP9SNavData1=0x082bdae4 _ZN10CHRITrails5clearEv=0x08216318 _ZN12CNavTextList5clearEv=0x08e9e364 _ZN14CCrossingParts5clearEv=0x0829baec _ZN14CRouteGuidance6finishEv=0x08224138 _ZN15CManeuverWidget4showEPKi=0x082bd2cc _ZN18CGrmMostMsgReorder4vf08Ev=0x08203ab4 _ZN18CHRIAlternativeWay10checkStateEv=0x0822bdec _ZN22CManeuverCollectorData5clearEv=0x082beb6c _ZN9CManeuver10clearLinksEv=0x082226e0 _ZNK15SotWayPointList4saveEP16SotWayPointState=0x08f35d5c */
class CGrmMostMsgReorder {
public:
    void vf08();

private:
    int m_0[1024];
    int m_4096;
};

void CGrmMostMsgReorder::vf08()
{
    m_4096 = 1;
}

class CHRITrails {
public:
    void clear();

private:
    int m_0[286];
    int m_1144;
};

void CHRITrails::clear()
{
    m_1144 = 0;
}

class CManeuver {
public:
    void clearLinks();

private:
    int m_0[60];
    int m_240;
};

void CManeuver::clearLinks()
{
    m_240 = 0;
}

class CRouteGuidance {
public:
    void finish();

private:
    int m_0[3511];
    int m_14044;
};

void CRouteGuidance::finish()
{
    m_14044 = 0;
}

class CHRIAlternativeWay {
public:
    void checkState();

private:
    int m_0[69];
    int m_276;
};

void CHRIAlternativeWay::checkState()
{
    m_276 = 1;
}

class CCrossingParts {
public:
    void clear();

private:
    int m_0[169];
    int m_676;
};

void CCrossingParts::clear()
{
    m_676 = 0;
}

class CManeuverWidget {
public:
    void show(const int *state);

private:
    int m_0[442];
    int m_1768;
};

void CManeuverWidget::show(const int *state)
{
    m_1768 = *state;
}

struct SNavData1 {
    int m_0[171];
    int m_684;
};

void clear(SNavData1 *data)
{
    data->m_684 = 0;
}

class CManeuverCollectorData {
public:
    void clear();

private:
    int m_0[3593];
    int m_14372;
};

void CManeuverCollectorData::clear()
{
    m_14372 = 0;
}

struct SMotorwayLaneInfos {
    int m_0[113];
    int m_452;
};

void clearInfos(SMotorwayLaneInfos *infos)
{
    infos->m_452 = 0;
}

class CNavTextList {
public:
    void clear();

private:
    int m_0[121];
    int m_484;
};

void CNavTextList::clear()
{
    m_484 = 0;
}

struct SotWayPointState {
    int m_0[6000];
    int m_24000;
};

class SotWayPointList {
public:
    void save(SotWayPointState *state) const;

private:
    int m_0[2];
    int m_8;
};

void SotWayPointList::save(SotWayPointState *state) const
{
    state->m_24000 = m_8;
}
