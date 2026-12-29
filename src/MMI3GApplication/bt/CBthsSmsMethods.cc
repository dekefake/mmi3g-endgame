/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHSMSClientBase {
public:
    void request(int id, bool start) __asm__("FUN_091a644c");

    int m_0;
};

class CSPSmsForBthsClientBase {
public:
    void request(int id, bool start) __asm__("FUN_0895d3cc");

    int m_0;
};

class CBthsSms {
public:
    void start() __asm__("FUN_088323f0");
    void stop() __asm__("FUN_08832478");

private:
    int m_0[5];
    CSPHSMSClientBase m_20;
    int m_24[6];
    CSPSmsForBthsClientBase m_48;
};

void CBthsSms::start()
{
    m_20.request(-1073741824, 1);
    m_20.request(-1073741823, 1);
    m_20.request(-1073741819, 1);
    m_20.request(-1073741822, 1);
    m_48.request(-2147483645, 1);
    m_48.request(-1073741824, 1);
    m_20.request(-1073741820, 1);
}

void CBthsSms::stop()
{
    m_20.request(-1073741824, 0);
    m_20.request(-1073741823, 0);
    m_20.request(-1073741819, 0);
    m_20.request(-1073741822, 0);
    m_48.request(-2147483645, 0);
    m_48.request(-1073741824, 0);
    m_20.request(-1073741820, 0);
}
