/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBTimerEvent;

class CHBLogdevStream {
public:
    void empty() __asm__("FUN_081ede1c");
    void writeVal(int val) __asm__("FUN_08df0500");
    void append(int value) __asm__("FUN_08df0550");
    void rewind() __asm__("FUN_08df0924");

    int m_0[4];
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

class CSNCNavRouteGuidanceImpl {
public:
    void readRing() __asm__("FUN_081ee384");
    void checkMessages() __asm__("FUN_081ee570");
    void checkRingSpeicher() __asm__("FUN_081ee68c");
    void processEvent(const CHBTimerEvent &event) __asm__("FUN_081ee6b0");
};

void CHBLogdevStream::empty()
{
    m_20 = 0;
    m_16 = 0;
}

void CSNCNavRouteGuidanceImpl::checkRingSpeicher()
{
    readRing();
}

void CSNCNavRouteGuidanceImpl::processEvent(const CHBTimerEvent &event)
{
    checkMessages();
}

void CHBLogdevStream::append(int value)
{
    writeVal(value);
}

void CHBLogdevStream::rewind()
{
    m_20 = 0;
    m_28 = 0;
}
