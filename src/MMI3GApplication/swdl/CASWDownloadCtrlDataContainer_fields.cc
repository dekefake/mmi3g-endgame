/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSwdlStringC1ERKS_=0x08609b84 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
#pragma interface
#include "CSwdlLock.h"
#include "CSwdlString.h"
#include "CHBTrace.h"

extern CSwdlMutex containerMutex __asm__("d_09ce3c30");

extern const CHBTraceInfo traceUpdateResults __asm__("d_09ce4190");
extern const CHBTraceInfo traceIsWaitRequired __asm__("d_09ce41c0");
extern const CHBTraceInfo traceSelectBootloader __asm__("d_09ce43d0");
extern const CHBTraceInfo traceSelectApplication __asm__("d_09ce43dc");
extern const CHBTraceInfo traceSelectedDeviceState __asm__("d_09ce45b0");
extern const CHBTraceInfo traceMetaInfoFlag __asm__("d_09ce4028");
extern const CHBTraceInfo traceSummaryFlag __asm__("d_09ce4118");
extern const CHBTraceInfo traceModuleStateQuery __asm__("d_09ce43e8");

class CASWDLSummaryContainerRef {
public:
    int updateResults() __asm__("FUN_08656010");
    int isWaitRequired() __asm__("FUN_08656500");
};

class CSwdlModuleEntryRef {
public:
    char m_0[64];
    int m_state;
};

class CSwdlModuleVectorRef {
public:
    CSwdlModuleEntryRef *at(unsigned char index) __asm__("FUN_08644e04");
};

class CSwdlDeviceEntryRef {
public:
    void selectBootloader(unsigned char module, int selection) __asm__("FUN_0865b20c");
    void selectApplication(unsigned char module, int selection) __asm__("FUN_0865b230");

    char m_0[76];
    CSwdlModuleVectorRef m_modules;
};

class CSwdlDeviceTableRef {
public:
    CSwdlDeviceEntryRef *at(unsigned char device) __asm__("FUN_0860fea4");
};

class CSwdlDeviceIdsRef {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual unsigned mmiId();
};

class CSwdlFileSystemResetRef {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void reset(unsigned id);
};

CSwdlDeviceIdsRef *swdlGetDeviceIds(const CSwdlMutex *mutex) __asm__("FUN_086b36f0");

class CASWDownloadCtrlDataContainerFields {
public:
    CASWDLSummaryContainerRef *summary() const __asm__("FUN_08677e98");

    int updateResults() const __asm__("FUN_08677f14");
    int isWaitRequired() const __asm__("FUN_08677f84");
    void selectBootloader(int selection) __asm__("FUN_0867e384");
    void selectApplication(int selection) __asm__("FUN_0867e40c");
    int selectedDeviceField() const __asm__("FUN_0867532c");
    int metaInfoField() const __asm__("FUN_08676a30");
    void setInstallMode(int mode) __asm__("FUN_086752ec");
    void setMediaReady(char ready) __asm__("FUN_0867809c");
    void setDowngradeAllowed(int allowed) __asm__("FUN_0867becc");
    CSwdlString sourcePathA() const __asm__("FUN_08676234");
    CSwdlString sourcePathB() const __asm__("FUN_086762cc");
    CSwdlDeviceIdsRef *deviceIds() __asm__("FUN_0867706c");
    void resetFileSystem() __asm__("FUN_086770bc");
    void setSummaryOption(int option) __asm__("FUN_08676680");
    int selectedModuleState() const __asm__("FUN_0867e61c");

private:
    char m_0[204];
    unsigned char m_currentModule;
    char m_205[103];
    CSwdlFileSystemResetRef *m_fileSystem;
    char m_312[72];
    int m_selectedDeviceField;
    unsigned char m_currentDevice;
    char m_389[171];
    int m_summaryOption;
    char m_564[32];
    int m_metaInfoField;
    char m_600[84];
    CSwdlDeviceTableRef *m_deviceTable;
    char m_688[12];
    CSwdlDeviceIdsRef *m_deviceIds;
    char m_704[120];
    char m_mediaReady;
    char m_825[199];
    int m_downgradeAllowed;
    char m_1028[8];
    int m_isReadStopped;
    char m_1040[52];
    int m_installMode;
    CSwdlString m_sourcePathA;
    CSwdlString m_sourcePathB;
};

int CASWDownloadCtrlDataContainerFields::updateResults() const
{
    CHBTrace trace(&traceUpdateResults);
    CSwdlLock lock(&containerMutex);
    return summary()->updateResults();
}

int CASWDownloadCtrlDataContainerFields::isWaitRequired() const
{
    CHBTrace trace(&traceIsWaitRequired);
    CSwdlLock lock(&containerMutex);
    return summary()->isWaitRequired();
}

void CASWDownloadCtrlDataContainerFields::selectBootloader(int selection)
{
    CHBTrace trace(&traceSelectBootloader);
    CSwdlLock lock(&containerMutex);
    CSwdlDeviceEntryRef *dev = m_deviceTable->at(m_currentDevice);
    dev->selectBootloader(m_currentModule, selection);
}

void CASWDownloadCtrlDataContainerFields::selectApplication(int selection)
{
    CHBTrace trace(&traceSelectApplication);
    CSwdlLock lock(&containerMutex);
    CSwdlDeviceEntryRef *dev = m_deviceTable->at(m_currentDevice);
    dev->selectApplication(m_currentModule, selection);
}

int CASWDownloadCtrlDataContainerFields::selectedDeviceField() const
{
    CHBTrace trace(&traceSelectedDeviceState);
    CSwdlLock lock(&containerMutex);
    return m_selectedDeviceField;
}

int CASWDownloadCtrlDataContainerFields::metaInfoField() const
{
    CHBTrace trace(&traceMetaInfoFlag);
    CSwdlLock lock(&containerMutex);
    return m_metaInfoField;
}

void CASWDownloadCtrlDataContainerFields::setInstallMode(int mode)
{
    CSwdlLock lock(&containerMutex);
    m_installMode = mode;
}

void CASWDownloadCtrlDataContainerFields::setMediaReady(char ready)
{
    CSwdlLock lock(&containerMutex);
    m_mediaReady = ready;
}

void CASWDownloadCtrlDataContainerFields::setDowngradeAllowed(int allowed)
{
    CSwdlLock lock(&containerMutex);
    m_downgradeAllowed = allowed;
}

CSwdlString CASWDownloadCtrlDataContainerFields::sourcePathA() const
{
    CSwdlLock lock(&containerMutex);
    return m_sourcePathA;
}

CSwdlString CASWDownloadCtrlDataContainerFields::sourcePathB() const
{
    CSwdlLock lock(&containerMutex);
    return m_sourcePathB;
}

CSwdlDeviceIdsRef *CASWDownloadCtrlDataContainerFields::deviceIds()
{
    CSwdlLock lock(&containerMutex);
    if (!m_deviceIds)
        m_deviceIds = swdlGetDeviceIds(&containerMutex);
    return m_deviceIds;
}

void CASWDownloadCtrlDataContainerFields::resetFileSystem()
{
    CSwdlFileSystemResetRef *fs = m_fileSystem;
    if (fs) {
        m_isReadStopped = 1;
        fs->reset(deviceIds()->mmiId());
    }
}

void CASWDownloadCtrlDataContainerFields::setSummaryOption(int option)
{
    CHBTrace trace(&traceSummaryFlag);
    CSwdlLock lock(&containerMutex);
    m_summaryOption = option;
}

int CASWDownloadCtrlDataContainerFields::selectedModuleState() const
{
    CHBTrace trace(&traceModuleStateQuery);
    CSwdlLock lock(&containerMutex);
    CSwdlDeviceEntryRef *dev = m_deviceTable->at(m_currentDevice);
    return dev->m_modules.at(m_currentModule)->m_state;
}
