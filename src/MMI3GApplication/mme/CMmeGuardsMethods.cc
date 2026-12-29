/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGMmeConnection;
class CGMmeDevCtrl;
class CGMmeZoneDevCtrl;

class CGMmeConnection {
public:
    int isConnected() const { return m_16; }

    int m_0[4];
    int m_16;
};

class CGMmeDevCtrl {
public:
    void onTimer() __asm__("FUN_083d391c");
    void connect() __asm__("FUN_083d3804");

    int m_0[20];
    CGMmeConnection m_80;
};

class CGMmeZoneDevCtrl {
public:
    void onTimer() __asm__("FUN_083f04a0");
    void startWorker() __asm__("FUN_083f0284");

    int m_0[20];
    CGMmeConnection m_80;
};

void CGMmeDevCtrl::onTimer()
{
    if (!m_80.isConnected())
        connect();
}

void CGMmeZoneDevCtrl::onTimer()
{
    if (!m_80.isConnected())
        startWorker();
}
