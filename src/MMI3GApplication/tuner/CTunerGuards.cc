/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09492bf4 .LC1=0x0949325c .LC2=0x09493430 .LC3=0x09493618 .LC4=0x09493694 .LC5=0x094938f8 .LC6=0x09493a88 */
class CHBSharedData;
class CHBStateLock;
class CHBStateLockItem;
class CHBWakeUp;
class CSDARSTunerRecordf12LogFuncMethodUnclassified;
class CSDARSTunerRecordf12LogFuncMethodUnclassifiedData;
class CTIMTunerProperty403LogFuncMethodUnclassified;
class CTIMTunerProperty403LogFuncMethodUnclassifiedData;
class CTMCTunerEventBroker;
class CTMCTunerFblock;
class CTunerEngineeringHandler;
class CTunerExclusiveHandler;
class CTunerInformationHandler;
class CTunerLogDevice;
class CTunerPTY31Handler;
class CTunerStationHandler;
class CTunerSwitchHandler;
class CTunerTAHandler;
class DABTunerStubValueA;
class XMLParserBase64Tool;

class CHBSharedData {
public:
    void unlock() __asm__("FUN_08084fe0");

    void *m_0;
    int m_4;
};

class CHBStateLock {
public:
    int signal() __asm__("FUN_0809446c");

    CHBStateLockItem *m_0;
    int m_4[4];
    int m_20;
};

class CHBWakeUp {
public:
    int signal() __asm__("FUN_0807faf4");
};

class CHBStateLockItem {
public:
    int m_0[27];
    CHBWakeUp m_108;
};

class CTMCTunerEventBroker {
public:
    void setNotifications() __asm__("FUN_081b169c");
    void setNotifications(CTMCTunerFblock *tuner) __asm__("FUN_081b1604");

    int m_0[70];
    CTMCTunerFblock *m_280;
    int m_284;
};

class CTunerEngineeringHandler {
public:
    void setDevice(CTunerLogDevice *device) __asm__("FUN_0835cd2c");

    int m_0[5];
    CTunerLogDevice *m_20;
};

class CTunerPTY31Handler {
public:
    void setDevice(CTunerLogDevice *device) __asm__("FUN_0835d3c4");

    int m_0[3];
    CTunerLogDevice *m_12;
};

class CTunerTAHandler {
public:
    void setDevice(CTunerLogDevice *device) __asm__("FUN_0835da4c");

    int m_0[3];
    CTunerLogDevice *m_12;
};

class CTunerSwitchHandler {
public:
    void setDevice(CTunerLogDevice *device) __asm__("FUN_0835e7f4");

    int m_0[4];
    CTunerLogDevice *m_16;
};

class CTunerInformationHandler {
public:
    void setDevice(CTunerLogDevice *device) __asm__("FUN_0835ffac");

    int m_0[3];
    CTunerLogDevice *m_12;
};

class CTunerStationHandler {
public:
    void setDevice(CTunerLogDevice *device) __asm__("FUN_08360730");

    int m_0[4];
    CTunerLogDevice *m_16;
};

class CTunerExclusiveHandler {
public:
    void setDevice(CTunerLogDevice *device) __asm__("FUN_08362f64");

    int m_0[4];
    CTunerLogDevice *m_16;
};

class DABTunerStubValueA {
public:
    DABTunerStubValueA &operator=(const DABTunerStubValueA &other) __asm__("FUN_09076084");
    void doUpdate() __asm__("FUN_09075d7c");
};

class XMLParserBase64Tool {
public:
    void release() __asm__("FUN_0907f498");

    void *m_0;
    int m_4;
};

class CSDARSTunerRecordf12LogFuncMethodUnclassified {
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
    void vf88(CSDARSTunerRecordf12LogFuncMethodUnclassifiedData *value) __asm__("FUN_092095fc");
};

class CSDARSTunerRecordf12LogFuncMethodUnclassifiedData {
public:
    int m_0;
    unsigned short m_4;
};

class CTIMTunerProperty403LogFuncMethodUnclassified {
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
    void vf88(CTIMTunerProperty403LogFuncMethodUnclassifiedData *value) __asm__("FUN_0920c378");
};

class CTIMTunerProperty403LogFuncMethodUnclassifiedData {
public:
    int m_0;
    unsigned short m_4;
};

void hbFree(void *) __asm__("FUN_0805e7a0");
void hbFree(void *, unsigned) __asm__("FUN_0807e428");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");

void CHBSharedData::unlock()
{
    if (m_0) {
        hbFree(m_0, m_4);
        m_0 = 0;
        m_4 = 0;
    }
}

int CHBStateLock::signal()
{
    if (this) {
        m_20 |= 1;
        m_0->m_108.signal();
    }
    return -1;
}

void CTMCTunerEventBroker::setNotifications()
{
    if (m_284 && m_280)
        setNotifications(m_280);
}

void CTunerEngineeringHandler::setDevice(CTunerLogDevice *device)
{
    if (!device)
        hbAssertFailed(1499, "CGEngineeringActionHandler.cpp");
    else
        m_20 = device;
}

void CTunerPTY31Handler::setDevice(CTunerLogDevice *device)
{
    if (!device)
        hbAssertFailed(224, "CGPTY31ActionHandler.cpp");
    else
        m_12 = device;
}

void CTunerTAHandler::setDevice(CTunerLogDevice *device)
{
    if (!device)
        hbAssertFailed(220, "CGTAActionHandler.cpp");
    else
        m_12 = device;
}

void CTunerSwitchHandler::setDevice(CTunerLogDevice *device)
{
    if (!device)
        hbAssertFailed(346, "CGSwitchActionHandler.cpp");
    else
        m_16 = device;
}

void CTunerInformationHandler::setDevice(CTunerLogDevice *device)
{
    if (!device)
        hbAssertFailed(651, "CGMasterActionHandler.cpp");
    else
        m_12 = device;
}

void CTunerStationHandler::setDevice(CTunerLogDevice *device)
{
    if (!device)
        hbAssertFailed(291, "CGInformationActionHandler.cpp");
    else
        m_16 = device;
}

void CTunerExclusiveHandler::setDevice(CTunerLogDevice *device)
{
    if (!device)
        hbAssertFailed(752, "CGExclusiveActionHandler.cpp");
    else
        m_16 = device;
}

DABTunerStubValueA &DABTunerStubValueA::operator=(const DABTunerStubValueA &other)
{
    if (&other != this)
        doUpdate();
    return *this;
}

void XMLParserBase64Tool::release()
{
    if (m_0)
        hbFree(m_0);
    m_0 = 0;
    m_4 = 0;
}

void CSDARSTunerRecordf12LogFuncMethodUnclassified::vf88(CSDARSTunerRecordf12LogFuncMethodUnclassifiedData *value)
{
    if (value)
        vf4c(value->m_4);
}

void CTIMTunerProperty403LogFuncMethodUnclassified::vf88(CTIMTunerProperty403LogFuncMethodUnclassifiedData *value)
{
    if (value)
        vf4c(value->m_4);
}
