/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class SData11;

class CTmcWayListenerMember1008 {
public:
    int get4() const __asm__("FUN_082bbc3c");
};

class CRouteWay {
public:
    int getNumber() __asm__("FUN_08ecd500");
};

class CRGRPE {
public:
    int tmcReadDelays(SData11 *value) __asm__("FUN_082bbca8");
};

class CTmcWayListener {
public:
    int get4() __asm__("FUN_082bbe4c");
    int getNumber() __asm__("FUN_082bbe84");
    void *addr1036() __asm__("FUN_082bbe9c");
    int tmcReadDelays(SData11 *value) __asm__("FUN_082bbecc");
    int get1004() const __asm__("FUN_082bbf04");

private:
    char m_pad0[104];
    CRouteWay m_routeWay;
    char m_pad105[887];
    CRGRPE m_rGRPE;
    char m_pad993[11];
    int m_1004;
    CTmcWayListenerMember1008 m_1008;
    char m_pad1009[27];
    int m_addr1036;
};

int CTmcWayListener::get4()
{
    return m_1008.get4();
}

int CTmcWayListener::getNumber()
{
    return m_routeWay.getNumber();
}

void *CTmcWayListener::addr1036()
{
    return &m_addr1036;
}

int CTmcWayListener::tmcReadDelays(SData11 *value)
{
    return m_rGRPE.tmcReadDelays(value);
}

int CTmcWayListener::get1004() const
{
    return m_1004;
}
