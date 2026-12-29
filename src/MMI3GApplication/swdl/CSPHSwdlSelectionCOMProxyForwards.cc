/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_095c5dc4");

struct CHBString;

class CHBBrowseProxy {
public:
    void send1() __asm__("FUN_0872bbf0");
    int request6(const void *owner, const CHBString &value) __asm__("FUN_0872bca0");
    void send3() __asm__("FUN_0872bd04");
    void send4() __asm__("FUN_0872bdf4");
    int request5(const void *owner, int value) __asm__("FUN_0872be54");
    void send6() __asm__("FUN_0872bf64");
    void send7() __asm__("FUN_0872bf8c");
    void send8() __asm__("FUN_0872bfb4");
    void send9() __asm__("FUN_0872bfdc");
    void send10() __asm__("FUN_0872c020");
    void send11() __asm__("FUN_0872c064");
    void send12() __asm__("FUN_0872c0a8");
    void send13() __asm__("FUN_0872c0ec");
    void resetHistory() __asm__("FUN_0872c130");
    int requestEntry(const void *owner, int index) __asm__("FUN_0872c1a0");
    int request31(const void *owner, const int &value) __asm__("FUN_0872c314");
};

class CSPHSwdlSelectionCOMProxy {
public:
    void reply24() __asm__("FUN_086b6f68");
    int reply6(const CHBString &value) __asm__("FUN_086b6fd8");
    void reply10() __asm__("FUN_086b7018");
    void reply4() __asm__("FUN_086b704c");
    int reply5(int value) __asm__("FUN_086b7080");
    void reply22() __asm__("FUN_086b70fc");
    void reply9() __asm__("FUN_086b7130");
    void reply20() __asm__("FUN_086b7164");
    void reply11() __asm__("FUN_086b7198");
    void reply12() __asm__("FUN_086b71cc");
    void reply13() __asm__("FUN_086b7200");
    void reply14() __asm__("FUN_086b7234");
    void reply19() __asm__("FUN_086b7268");
    void reply18() __asm__("FUN_086b729c");
    int reply27(int index) __asm__("FUN_086b7354");
    int reply31(const int &value) __asm__("FUN_086b7454");

private:
    char m_0[20];
    CHBBrowseProxy *m_client;
};

void CSPHSwdlSelectionCOMProxy::reply24()
{
    if (m_client == 0)
        hbAssertFailed(1088, s_file);
    else
        m_client->send1();
}

int CSPHSwdlSelectionCOMProxy::reply6(const CHBString &value)
{
    if (m_client == 0) {
        hbAssertFailed(1126, s_file);
        return 0;
    }
    return m_client->request6(this, value);
}

void CSPHSwdlSelectionCOMProxy::reply10()
{
    if (m_client == 0)
        hbAssertFailed(1142, s_file);
    else
        m_client->send3();
}

void CSPHSwdlSelectionCOMProxy::reply4()
{
    if (m_client == 0)
        hbAssertFailed(1185, s_file);
    else
        m_client->send4();
}

int CSPHSwdlSelectionCOMProxy::reply5(int value)
{
    if (m_client == 0) {
        hbAssertFailed(1212, s_file);
        return 0;
    }
    return m_client->request5(this, value);
}

void CSPHSwdlSelectionCOMProxy::reply22()
{
    if (m_client == 0)
        hbAssertFailed(1271, s_file);
    else
        m_client->send6();
}

void CSPHSwdlSelectionCOMProxy::reply9()
{
    if (m_client == 0)
        hbAssertFailed(1287, s_file);
    else
        m_client->send7();
}

void CSPHSwdlSelectionCOMProxy::reply20()
{
    if (m_client == 0)
        hbAssertFailed(1298, s_file);
    else
        m_client->send8();
}

void CSPHSwdlSelectionCOMProxy::reply11()
{
    if (m_client == 0)
        hbAssertFailed(1309, s_file);
    else
        m_client->send9();
}

void CSPHSwdlSelectionCOMProxy::reply12()
{
    if (m_client == 0)
        hbAssertFailed(1320, s_file);
    else
        m_client->send10();
}

void CSPHSwdlSelectionCOMProxy::reply13()
{
    if (m_client == 0)
        hbAssertFailed(1331, s_file);
    else
        m_client->send11();
}

void CSPHSwdlSelectionCOMProxy::reply14()
{
    if (m_client == 0)
        hbAssertFailed(1342, s_file);
    else
        m_client->send12();
}

void CSPHSwdlSelectionCOMProxy::reply19()
{
    if (m_client == 0)
        hbAssertFailed(1353, s_file);
    else
        m_client->send13();
}

void CSPHSwdlSelectionCOMProxy::reply18()
{
    if (m_client == 0)
        hbAssertFailed(1364, s_file);
    else
        m_client->resetHistory();
}

int CSPHSwdlSelectionCOMProxy::reply27(int index)
{
    if (m_client == 0) {
        hbAssertFailed(1423, s_file);
        return 0;
    }
    return m_client->requestEntry(this, index);
}

int CSPHSwdlSelectionCOMProxy::reply31(const int &value)
{
    if (m_client == 0) {
        hbAssertFailed(1519, s_file);
        return 0;
    }
    return m_client->request31(this, value);
}
