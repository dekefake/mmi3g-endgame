/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSwdlStringC1ERKS_=0x08609b84 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN21CSwdlConfigFactoryObjC1Ev=0x0862c7bc */
#include "CSwdlString.h"
#include "CASWDownloadCtrlDataContainer.h"

class CSwdlSvmDataContainer {
public:
    int svmState() __asm__("FUN_08676158");
    void setDownloadOption(int option) __asm__("FUN_086769f0");
};

extern CSwdlSvmDataContainer *gSwdlDataContainer __asm__("d_09a3843c");

class CSwdlDevCtrlDebugStub {
public:
    void prepareRequestA() __asm__("FUN_0862d6f0");
    void sendRequestA(int value) __asm__("FUN_0862d470");
    void prepareRequestB() __asm__("FUN_0862d968");
    void sendRequestB(const int &value) __asm__("FUN_0862ddb8");
    void prepareRequestC() __asm__("FUN_0862d9a4");
    void sendRequestC(const short &value) __asm__("FUN_0862de10");
    void prepareSvmState() __asm__("FUN_0862d8f0");
    void sendSvmState(const short &value) __asm__("FUN_0862dcf8");
    void prepareOption() __asm__("FUN_0862da24");
    void sendOption(int value) __asm__("FUN_0862d4c8");
    void prepareLoadClients() __asm__("FUN_0862daa4");
};

class CSWDLDevCtrlDebugForwarder {
public:
    void loadClients() __asm__("FUN_08624ca8");

    void handleRequestA(const int &value) __asm__("FUN_08623c4c");
    void handleRequestB() __asm__("FUN_08623f30");
    void handleRequestC() __asm__("FUN_08623f78");
    void handleSvmState() __asm__("FUN_08623e5c");
    void handleOption(const int &value) __asm__("FUN_0862401c");
    void handleLoadClients() __asm__("FUN_0862517c");

private:
    char m_0[496];
    CSwdlDevCtrlDebugStub m_debugStub;
};

class CSwdlNameHolder {
public:
    CHBString getName() const __asm__("FUN_086237c8");

private:
    CHBString m_name;
};

class CSwdlSelectionTitleHolder {
public:
    CHBString getTitle() const __asm__("FUN_08640e44");

private:
    char m_0[464];
    CHBString m_title;
};

class CSwdlSelectionTimerOwner {
public:
    void stopTimer() __asm__("FUN_08641dd0");
    void stopIfActive() __asm__("FUN_08641e40");

private:
    char m_0[92];
    short m_timerId;
};

class CSwdlSortableList {
public:
    void quickSort(int left, int right, int mode) __asm__("FUN_0863cfd0");
    void sort(int mode) __asm__("FUN_0863d270");

private:
    int m_count;
};

class CSwdlProgressUpdater {
public:
    void updateActive() __asm__("FUN_0864df7c");
    void updateIdle() __asm__("FUN_0864dc98");
    void update() __asm__("FUN_0864e270");

private:
    char m_0[288];
    int m_active;
};

class CSwdlConfigFactoryObj {
public:
    static void *operator new(unsigned size) throw() __asm__("FUN_0807e738");
    CSwdlConfigFactoryObj();

private:
    char m_0[40];
};

class CSwdlSelectionKeyHelper {
public:
    CSwdlString indexedKey(const CSwdlString &key, unsigned index) const __asm__("FUN_08641efc");
};

CSwdlConfigFactoryObj *createSwdlConfigFactoryObj() __asm__("FUN_0862c7e0");

void CSWDLDevCtrlDebugForwarder::handleRequestA(const int &value)
{
    m_debugStub.prepareRequestA();
    m_debugStub.sendRequestA(value);
}

void CSWDLDevCtrlDebugForwarder::handleRequestB()
{
    m_debugStub.prepareRequestB();
    int zero = 0;
    m_debugStub.sendRequestB(zero);
}

void CSWDLDevCtrlDebugForwarder::handleRequestC()
{
    m_debugStub.prepareRequestC();
    short zero = 0;
    m_debugStub.sendRequestC(zero);
}

void CSWDLDevCtrlDebugForwarder::handleSvmState()
{
    m_debugStub.prepareSvmState();
    short state = gSwdlDataContainer->svmState();
    m_debugStub.sendSvmState(state);
}

void CSWDLDevCtrlDebugForwarder::handleOption(const int &value)
{
    m_debugStub.prepareOption();
    gSwdlDataContainer->setDownloadOption(value);
    m_debugStub.sendOption(value);
}

void CSWDLDevCtrlDebugForwarder::handleLoadClients()
{
    m_debugStub.prepareLoadClients();
    loadClients();
}

CHBString CSwdlNameHolder::getName() const
{
    return m_name;
}

CHBString CSwdlSelectionTitleHolder::getTitle() const
{
    return m_title;
}

void CSwdlSelectionTimerOwner::stopIfActive()
{
    if (m_timerId != 32767)
        stopTimer();
}

void CSwdlSortableList::sort(int mode)
{
    int count = m_count;
    if (count > 1)
        quickSort(0, count - 1, mode);
}

void CSwdlProgressUpdater::update()
{
    if (m_active)
        updateActive();
    else
        updateIdle();
}

CSwdlConfigFactoryObj *createSwdlConfigFactoryObj()
{
    return new CSwdlConfigFactoryObj();
}

CSwdlString CSwdlDevice::indexedKey(const CSwdlString &key, int i) const
{
    CSwdlString result(key);
    if (i > 0)
        result += i;
    return result;
}

CSwdlString CSwdlSelectionKeyHelper::indexedKey(const CSwdlString &key, unsigned index) const
{
    CSwdlString result(key);
    if (index > 1)
        result += index;
    return result;
}
