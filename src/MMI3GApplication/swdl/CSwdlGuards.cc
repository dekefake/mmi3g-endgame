/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x095c1ccc */
class CASWDownloadCtrlDataContainer;
class CCOMReceivedEvent;
class CCOMReceivedEventItem;
class CHBIcuCollator;
class CHBIcuCollatorItem;
class CSPSwdlDevCtrlDebug;
class CSWDLDevCtrl;
class CSWFileThread;
class CSoftwareDownloadProperty1LogFuncMethodUnclassified;
class CSoftwareDownloadProperty1LogFuncMethodUnclassifiedData;
class CSwdlIniBuilder;
class CSwdlString;

class CASWDownloadCtrlDataContainer {
public:
    int downloadMode() __asm__("FUN_08674a6c");
    bool isUserUpdate() __asm__("FUN_0867bf0c");
    int doIsClientSupported(const CSwdlString &) __asm__("FUN_086802f0");
};

class CSPSwdlDevCtrlDebug {
public:
    void setDownloadState(const int &state) __asm__("FUN_0862d390");
};

class CSWDLDevCtrl {
public:
    int isClientSupported(const CSwdlString &name) __asm__("FUN_08624ac0");
    void setDownloadState(const int &state, bool force) __asm__("FUN_08625ecc");

    int m_0[124];
    CSPSwdlDevCtrlDebug m_496;
};

class CSWFileThread {
public:
    void store(int value) __asm__("FUN_086a9a0c");

    int m_0[11];
    int m_44;
};

class CCOMReceivedEventItem {
public:
    virtual void vf00();
    virtual void vf04();
};

class CCOMReceivedEvent {
public:
    void store() __asm__("FUN_086bcc38");
};

class CSwdlIniBuilder {
public:
    void handleAddValue(const char *value, const char *value2) __asm__("FUN_086e2084");
    void handleAddSection(const char *value) __asm__("FUN_086e2308");
    void store(int value) __asm__("FUN_086e2540");
    void addValue(const char *key, const char *value) __asm__("FUN_086e1f80");
    void addSection(const char *name) __asm__("FUN_086e2234");
    void doStore() __asm__("FUN_086e24fc");

    int m_0;
    int m_4[5];
    int m_24;
    int m_28;
    int m_32;
};

class CSoftwareDownloadProperty1LogFuncMethodUnclassified {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c(unsigned short);
    void vf88(CSoftwareDownloadProperty1LogFuncMethodUnclassifiedData *value) __asm__("FUN_08763c88");
};

class CSoftwareDownloadProperty1LogFuncMethodUnclassifiedData {
public:
    int m_0;
    unsigned short m_4;
};

class CHBIcuCollator {
public:
    int forward() __asm__("FUN_08c78c64");

    CHBIcuCollatorItem *m_0;
};

class CHBIcuCollatorItem {
public:
    int doForward() __asm__("FUN_08c78c54");
};

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
extern CASWDownloadCtrlDataContainer *dataContainer __asm__("d_09a3843c");
extern int testMDRunning __asm__("d_09a38444");
extern CCOMReceivedEventItem *s_cOMReceivedEventValue __asm__("d_09a38490");

int CSWDLDevCtrl::isClientSupported(const CSwdlString &name)
{
    int value = dataContainer->downloadMode();
    return (value == 1) | (value == 4) || dataContainer->doIsClientSupported(name) || dataContainer->isUserUpdate();
}

void CSWDLDevCtrl::setDownloadState(const int &state, bool force)
{
    if (!testMDRunning || force)
        m_496.setDownloadState(state);
}

void CSWFileThread::store(int value)
{
    if (!value)
        hbAssertFailed(198, "CASWDLProcessFileAccessEvent.cpp");
    m_44 = value;
}

void CCOMReceivedEvent::store()
{
    if (s_cOMReceivedEventValue) {
        s_cOMReceivedEventValue->vf04();
        s_cOMReceivedEventValue = 0;
    }
}

void CSwdlIniBuilder::handleAddValue(const char *value, const char *value2)
{
    if (this)
        addValue(value, value2);
}

void CSwdlIniBuilder::handleAddSection(const char *value)
{
    if (this)
        addSection(value);
}

void CSwdlIniBuilder::store(int value)
{
    if (this) {
        doStore();
        m_0 = value;
        m_32 = 1;
        m_24 = 0;
    }
}

void CSoftwareDownloadProperty1LogFuncMethodUnclassified::vf88(CSoftwareDownloadProperty1LogFuncMethodUnclassifiedData *value)
{
    if (value)
        vf4c(value->m_4);
}

int CHBIcuCollator::forward()
{
    if (!m_0)
        return 0;
    return m_0->doForward();
}
