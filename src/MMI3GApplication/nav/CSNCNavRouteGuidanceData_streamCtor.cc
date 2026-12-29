/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN12CNavSignpostC1Ei=0x08e33658 _ZN12CProxyHandleC1Ev=0x08defd08 _ZN13SDistanceTimeC1Ev=0x081cfc56 _ZN13SRouteSummaryC1Ev=0x081cfdb2 _ZN15SDistanceTimeExC1Ev=0x081cfcf4 _ZN16CNavValue81cff18C1Ev=0x081cff18 _ZN16SLaneDescriptionC1Ev=0x081cfcbc _ZN16SManeuverTriggerC1Ev=0x081cfbfe _ZN17SManeuverDistanceC1Ev=0x081cfb9c _ZN17SRouteSummaryTimeC1Ev=0x081cfd48 _ZN19SManeuverDescriptorC1Ev=0x081cfeb8 _ZN20SSignpostDescriptionC1Ev=0x081cfe28 _ZN24CSNCNavRouteGuidanceDataC1ER14CHBInputStream=0x081d1eb0 _ZrsR14CHBInputStreamR24CSNCNavRouteGuidanceData=0x081d1ce8 */
#include "CHBString.h"

class SManeuverDistance {
public:
    SManeuverDistance();

    int m_0;
};

class CMostPayload {
public:
    CMostPayload();

    int m_0;
};

class SManeuverDescriptor {
public:
    SManeuverDescriptor();

    int m_0;
};

class SManeuverTrigger {
public:
    SManeuverTrigger();

    int m_0;
};

class CNavSignpost {
public:
    CNavSignpost(int size);

    int m_0;
};

class SLaneDescription {
public:
    SLaneDescription();

    int m_0;
};

struct SRouteSummaryTime {
    SRouteSummaryTime();

    short m_0[2];
};

class SRouteSummary {
public:
    SRouteSummary();

    int m_0;
};

class SSignpostDescription {
public:
    SSignpostDescription();

    int m_0;
};

class CNavValue81cff18 {
public:
    CNavValue81cff18();

    int m_0;
};

class CProxyHandle {
public:
    CProxyHandle();

    int m_0;
};

struct SDistanceTime {
    SDistanceTime();

    short m_0[2];
};

class SDistanceTimeEx {
public:
    SDistanceTimeEx();

    int m_0;
};

class CHBInputStream;
class CSNCNavRouteGuidanceData;

CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavRouteGuidanceData &data);

class CSNCNavRouteGuidanceData {
public:
    CSNCNavRouteGuidanceData(CHBInputStream &stream);

private:
    SManeuverDistance m_0;
    int m_4[2];
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CMostPayload m_28;
    int m_32[5];
    CMostPayload m_52;
    int m_56[5];
    SManeuverDescriptor m_76;
    int m_80[6];
    SManeuverTrigger m_104;
    CNavSignpost m_108;
    int m_112[21];
    SLaneDescription m_196;
    short m_200[29];
    SRouteSummaryTime m_258;
    short m_262[1];
    SRouteSummary m_264;
    int m_268[2];
    SSignpostDescription m_276;
    int m_280[6];
    CHBString m_304;
    CNavValue81cff18 m_308;
    int m_312[3];
    CMostPayload m_324;
    int m_328[5];
    CProxyHandle m_348;
    short m_352[5];
    SDistanceTime m_362;
    short m_366[9];
    SDistanceTimeEx m_384;
};

CSNCNavRouteGuidanceData::CSNCNavRouteGuidanceData(CHBInputStream &stream) : m_108(8)
{
    stream >> *this;
}
