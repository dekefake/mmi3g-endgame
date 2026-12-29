/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGSegmentIdD2Ev=0x081b0388 _ZN22CSNCNavRouteAttribute7D1Ev=0x081d2b40 _ZN14CRouteEstimateC1Ev=0x081d2b90 _ZN12SNavTripInfoD1Ev=0x081d2c54 */

class CGSegmentId {
public:
    ~CGSegmentId();

    int m_0;
};

class CRouteEstimate {
public:
    CRouteEstimate();

    int m_0;
    int m_4;
    int m_8;
};

class CSNCNavRouteAttribute7 : public CGSegmentId {
public:
    ~CSNCNavRouteAttribute7();
};

class SNavTripInfo {
public:
    ~SNavTripInfo();
};

CSNCNavRouteAttribute7::~CSNCNavRouteAttribute7()
{
}

CRouteEstimate::CRouteEstimate()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

SNavTripInfo::~SNavTripInfo()
{
}
