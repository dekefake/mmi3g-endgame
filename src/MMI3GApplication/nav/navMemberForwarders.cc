/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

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

int CNavForwarder::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CGrmMostMsgVicinityDescription::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

void CNavForwarder_5::invoke(int selection, CNodeListMsg *message)
{
    m_target.collect(selection, message);
}

void CNavForwarder_7::invoke(const CHRISegmentId &id, int selection, CDestinationListMsg *message)
{
    m_target.destinations(id, selection, message);
}

void CNavForwarder_9::invoke(int x, int y, int z)
{
    m_target.set(x, y, z);
}

int CNavBase2::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CNavForwarder_14::init(int b, int c, int d)
{
    return m_target.init(b, c, d);
}

int SotNavigation::invoke(int b, int c, int d)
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

int CGrammarConverter::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}
