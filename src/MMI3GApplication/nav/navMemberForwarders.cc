/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData11;

class STwid;

class CHRISegmentId;
class CDestinationListMsg;

class CNodeListMsg;

class CNavTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0820286c");
    char m_0;
};

class CNavForwarder {
public:
    int invoke(int b, int c, int d) __asm__("FUN_081fef48");

private:
    int m_pad[38213];
    CNavTarget m_target;
};

class CScoutParameter {
public:
    int segment() const __asm__("FUN_0821d6e8");

    char m_0;
};

class CNavForwarder_3 {
public:
    int invoke() __asm__("FUN_0820aadc");

private:
    int m_pad[2];
    CScoutParameter m_target;
};

class CNavTarget_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08229dac");
    char m_0;
};

class CGrmMostMsgVicinityDescription {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0820d744");

private:
    int m_pad[6];
    CNavTarget_4 m_target;
};

class CHRITrailSet {
public:
    void collect(int selection, CNodeListMsg *message) __asm__("FUN_0821603c");

    char m_0;
};

class CNavForwarder_5 {
public:
    void invoke(int selection, CNodeListMsg *message) __asm__("FUN_082184a4");

private:
    int m_pad[36377];
    CHRITrailSet m_target;
};

class CNavTarget_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08214f58");
    char m_0;
};

class CNavForwarder_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082184c0");

private:
    int m_pad[36697];
    CNavTarget_6 m_target;
};

class CHRIGuidedTourSet {
public:
    void destinations(const CHRISegmentId &id, int selection, CDestinationListMsg *message) __asm__("FUN_08215154");

    char m_0;
};

class CNavForwarder_7 {
public:
    void invoke(const CHRISegmentId &id, int selection, CDestinationListMsg *message) __asm__("FUN_082184dc");

private:
    int m_pad[36697];
    CHRIGuidedTourSet m_target;
};

class CNavTarget_8 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082282ac");
    char m_0;
};

class CNavForwarder_8 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082283cc");

private:
    int m_pad[10];
    CNavTarget_8 m_target;
};

class CWaySigns {
public:
    void set(int x, int y, int z) __asm__("FUN_0822973a");

    char m_0;
};

class CNavForwarder_9 {
public:
    void invoke(int x, int y, int z) __asm__("FUN_0822e100");

private:
    int m_pad[49];
    CWaySigns m_target;
};

class CNavTarget_10 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e881a4");
    char m_0;
};

class CNavBase2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08235efc");

private:
    int m_pad[7];
    CNavTarget_10 *m_target;
};

class CNavForwarder_10 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082372a0");

private:
    int m_pad[2];
    CNavTarget_10 *m_target;
};

class CStreetInfo {
public:
    const STwid *twid() __asm__("FUN_0821e91c");

    char m_0;
};

class CNavForwarder_13 {
public:
    const STwid *invoke() __asm__("FUN_0828b458");

private:
    int m_pad[454];
    CStreetInfo m_target;
};

class CLaneRoute {
public:
    int init(int b, int c, int d) __asm__("FUN_08286868");
    char m_0;
};

class CNavForwarder_14 {
public:
    int init(int b, int c, int d) __asm__("FUN_0828c14c");

private:
    int m_pad[12];
    CLaneRoute m_target;
};

class CManeuverRoute {
public:
    CManeuverRoute &operator=(const CManeuverRoute &other) __asm__("FUN_0829dac0");

    char m_0;
};

class CNavForwarder_15 {
public:
    CManeuverRoute &invoke(const CManeuverRoute &other) __asm__("FUN_082a43dc");

private:
    int m_pad[386];
    CManeuverRoute m_target;
};

class CNavTarget_15 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f3c2bc");
    char m_0;
};

class SotNavigation {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082baf6c");

private:
    int m_pad[205];
    CNavTarget_15 m_target;
};

class SotInitBuffer {
public:
    void initFrom(const void *source) __asm__("FUN_08f3bf78");

    char m_0;
};

class SotNavigation_2 {
public:
    void invoke(const void *source) __asm__("FUN_082baf88");

private:
    int m_pad[205];
    SotInitBuffer m_target;
};

class CNavTarget_17 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082bbc3c");
    char m_0;
};

class CNavForwarder_17 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082bbe4c");

private:
    int m_pad[252];
    CNavTarget_17 m_target;
};

class CRouteWay {
public:
    int getNumber() __asm__("FUN_08ecd500");

    char m_0;
};

class CNavForwarder_18 {
public:
    int invoke() __asm__("FUN_082bbe84");

private:
    int m_pad[26];
    CRouteWay m_target;
};

class CRGRPE {
public:
    int tmcReadDelays(SData11 *value) __asm__("FUN_082bbca8");

    char m_0;
};

class CNavForwarder_19 {
public:
    int invoke(SData11 *value) __asm__("FUN_082bbecc");

private:
    int m_pad[248];
    CRGRPE m_target;
};

class CNavTarget_20 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082e8b58");
    char m_0;
};

class CNavForwarder_21 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082e8b74");

private:
    int m_pad[2];
    CNavTarget_20 m_target;
};

class CNavTarget_23 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_085975b4");
    char m_0;
};

class CSPHNavAudiNG3Impl {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08570d1c");

private:
    int m_pad[678];
    CNavTarget_23 m_target;
};

class CNavTarget_25 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_085933b4");
    char m_0;
};

class CSPHNavAudiNG3Impl_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08571ae8");

private:
    int m_pad[799];
    CNavTarget_25 m_target;
};

class CNavRISegmentInfoList {
public:
    void removeAll() __asm__("FUN_08e351a0");

    char m_0;
};

class CNavForwarder_27 {
public:
    void invoke() __asm__("FUN_08e39308");

private:
    int m_pad;
    CNavRISegmentInfoList m_target;
};

class CNavTarget_28 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e5bb08");
    char m_0;
};

class CGrammarConverter {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e5bb54");

private:
    int m_pad;
    CNavTarget_28 m_target;
};

class CNavTarget_29 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08ecc264");
    char m_0;
};

class CNavForwarder_28 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08ecd44c");

private:
    int m_pad[170];
    CNavTarget_29 m_target;
};

class CNavTarget_30 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08ef2b00");
    char m_0;
};

class CNavForwarder_29 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08ef2b90");

private:
    int m_pad[32];
    CNavTarget_30 m_target;
};

class CNavTarget_31 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08ef2d04");
    char m_0;
};

class CNavForwarder_30 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08ef2e78");

private:
    int m_pad[32];
    CNavTarget_31 m_target;
};

int CNavForwarder::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CNavForwarder_3::invoke()
{
    return m_target.segment();
}

int CGrmMostMsgVicinityDescription::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

void CNavForwarder_5::invoke(int selection, CNodeListMsg *message)
{
    m_target.collect(selection, message);
}

int CNavForwarder_6::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

void CNavForwarder_7::invoke(const CHRISegmentId &id, int selection, CDestinationListMsg *message)
{
    m_target.destinations(id, selection, message);
}

int CNavForwarder_8::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

void CNavForwarder_9::invoke(int x, int y, int z)
{
    m_target.set(x, y, z);
}

int CNavBase2::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CNavForwarder_10::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

const STwid *CNavForwarder_13::invoke()
{
    return m_target.twid();
}

int CNavForwarder_14::init(int b, int c, int d)
{
    return m_target.init(b, c, d);
}

CManeuverRoute &CNavForwarder_15::invoke(const CManeuverRoute &other)
{
    return m_target.operator=(other);
}

int SotNavigation::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

void SotNavigation_2::invoke(const void *source)
{
    m_target.initFrom(source);
}

int CNavForwarder_17::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CNavForwarder_18::invoke()
{
    return m_target.getNumber();
}

int CNavForwarder_19::invoke(SData11 *value)
{
    return m_target.tmcReadDelays(value);
}

int CNavForwarder_21::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CSPHNavAudiNG3Impl::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CSPHNavAudiNG3Impl_3::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

void CNavForwarder_27::invoke()
{
    m_target.removeAll();
}

int CGrammarConverter::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CNavForwarder_28::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CNavForwarder_29::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CNavForwarder_30::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}
