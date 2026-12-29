/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_0957b034");

struct CHBString;
struct CSGTmcRegion;
struct TmcWndCmdValueA;
struct TmcWndCmdValueB;

class CSGTmcWndCmdProxy {
public:
    void send1() __asm__("FUN_08d5f180");
    void showMessages(const CHBString &name, int first, int last) __asm__("FUN_08d5f1b4");
    int request2(const void *owner, const TmcWndCmdValueB &value) __asm__("FUN_08d5f53c");
    int request3(const void *owner, const TmcWndCmdValueA &value) __asm__("FUN_08d5f4d8");
    void setRegion(const CSGTmcRegion &region) __asm__("FUN_08d5f210");
    int sendAcLineCommand(const void *owner, const CHBString &value) __asm__("FUN_08105fb0");
};

class CSPHTmcShmPresCtl {
public:
    void requestTmcData() __asm__("FUN_085abc90");
    void requestWindowFilter(const CHBString &name, int first, int last) __asm__("FUN_085abcc4");
    int requestFilters(const TmcWndCmdValueB &value) __asm__("FUN_085abcf8");
    int request3(const TmcWndCmdValueA &value) __asm__("FUN_085abd38");
    void sendTmcCommand(const CSGTmcRegion &region) __asm__("FUN_085abd78");
    int sendAcLineCommand(const CHBString &value) __asm__("FUN_085abde4");

private:
    char m_0[20];
    CSGTmcWndCmdProxy *m_client;
};

void CSPHTmcShmPresCtl::requestTmcData()
{
    if (m_client == 0)
        hbAssertFailed(424, s_file);
    else
        m_client->send1();
}

void CSPHTmcShmPresCtl::requestWindowFilter(const CHBString &name, int first, int last)
{
    if (m_client == 0)
        hbAssertFailed(435, s_file);
    else
        m_client->showMessages(name, first, last);
}

int CSPHTmcShmPresCtl::requestFilters(const TmcWndCmdValueB &value)
{
    if (m_client == 0) {
        hbAssertFailed(446, s_file);
        return 0;
    }
    return m_client->request2(this, value);
}

int CSPHTmcShmPresCtl::request3(const TmcWndCmdValueA &value)
{
    if (m_client == 0) {
        hbAssertFailed(462, s_file);
        return 0;
    }
    return m_client->request3(this, value);
}

void CSPHTmcShmPresCtl::sendTmcCommand(const CSGTmcRegion &region)
{
    if (m_client == 0)
        hbAssertFailed(489, s_file);
    else
        m_client->setRegion(region);
}

int CSPHTmcShmPresCtl::sendAcLineCommand(const CHBString &value)
{
    if (m_client == 0) {
        hbAssertFailed(3282, s_file);
        return 0;
    }
    return m_client->sendAcLineCommand(this, value);
}
