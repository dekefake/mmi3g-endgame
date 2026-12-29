/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09485938 */
class CDvdZoneListener;
class CDvdZoneValue;
class CSecDriver;
class CSecSignal;
class CSecSignals;
class STraceChannel;

class CDvdZoneValue {
public:
    bool operator==(const CDvdZoneValue &other) const __asm__("FUN_08f73fbc");

    short m_0;
};

class CDvdZoneListener {
public:
    void updateZone244(const CDvdZoneValue &value) __asm__("FUN_084585c8");
    void sendAttribute(int id) __asm__("FUN_0845800c");

    int m_0[61];
    CDvdZoneValue m_244;
    int m_248[14];
    int m_304;
};

class CSecDriver {
public:
    void start() __asm__("FUN_08302d2c");
    static void receive(CSecDriver *driver) __asm__("FUN_08302bc8");
    static void send(CSecDriver *driver) __asm__("FUN_08302bfc");
    void reset() __asm__("FUN_083025d8");
    int open() __asm__("FUN_083028dc");

    int m_0[5];
    int m_20;
};

class CSecSignal {
public:
    int m_0[2];
};

class CSecSignals {
public:
    CSecSignal m_0;
    CSecSignal m_8;
};

class STraceChannel {
public:
    void print(const char *format, ...) __asm__("FUN_08e832b0");
};

void connectReceive(CSecSignal *, void (*function)(CSecDriver *), CSecDriver *) __asm__("FUN_08302d08");
void connectSend(CSecSignal *, void (*function)(CSecDriver *), CSecDriver *) __asm__("FUN_08302d1a");

extern CSecSignals *s_secSignals __asm__("d_09a334c8");
extern STraceChannel s_secTrace __asm__("d_09cd843c");

void CSecDriver::start()
{
    connectReceive(&s_secSignals->m_0, receive, this);
    connectSend(&s_secSignals->m_8, send, this);
    reset();
    open();
    s_secTrace.print("InitializeAnnouncer");
    m_20 = 1;
}

void CDvdZoneListener::updateZone244(const CDvdZoneValue &value)
{
    if (m_304 == 2 && m_244 == value)
        return;
    m_244 = value;
    sendAttribute(-1073741813);
}
