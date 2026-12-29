/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHddManager;

class CHddListener {
public:
    int m_0;
};

class CEngineeringAccessPresCtrlHdd {
public:
    void registerNotifications() __asm__("FUN_08931d5c");

private:
    int m_0[29];
    CHddListener m_116;
    int m_120[4];
    CHddManager *m_136;
};

class CHddManager {
public:
    void notify(unsigned id, CHddListener *listener) __asm__("FUN_0852bd30");
};

void CEngineeringAccessPresCtrlHdd::registerNotifications()
{
    m_136->notify(-1073741823, &m_116);
    m_136->notify(-2147483644, &m_116);
    m_136->notify(-1073741820, &m_116);
    m_136->notify(-1073741824, &m_116);
    m_136->notify(-2147483633, &m_116);
}
