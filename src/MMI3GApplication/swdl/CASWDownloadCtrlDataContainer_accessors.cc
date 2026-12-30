/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSwdlStringC1ERKS_=0x08609b84 _ZN17CSwdlStringVectorC1ERKS_=0x08656090 _ZN15CSwdlStringListC1ERKS_=0x08635498 _ZN17CSwdlStateSummaryC1Ev=0x086e3288 _ZN27CASWDLFileCopyInfoContainerC1Ev=0x0864b238 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CSwdlLockC1EP10CSwdlMutex=0x086eb0e4 _ZN9CSwdlLockD1Ev=0x086eb108 */
#pragma interface
#include "CSwdlLock.h"
#include "CSwdlString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char sDataContainerFile[] __asm__("s_095b7760");
extern CSwdlMutex containerMutex __asm__("d_09ce3c30");

extern const CHBTraceInfo traceFileType __asm__("d_09ce4550");
extern const CHBTraceInfo traceSummaryDevice __asm__("d_09ce40d0");
extern const CHBTraceInfo traceAvailableLangs __asm__("d_09ce41f0");
extern const CHBTraceInfo traceInstalledLangs __asm__("d_09ce4208");
extern const CHBTraceInfo traceInvalidSummary __asm__("d_09ce3e78");
extern const CHBTraceInfo traceSetFileIndex __asm__("d_09ce4574");
extern const CHBTraceInfo traceStateSummaryGet __asm__("d_09ce3e54");
extern const CHBTraceInfo traceStateSummaryAdd __asm__("d_09ce3e60");
extern const CHBTraceInfo traceStateSummaryReset __asm__("d_09ce3e6c");

class CSwdlStringVector {
public:
    CSwdlStringVector(const CSwdlStringVector &other);

private:
    int m_data[7];
};

class CSwdlStringList {
public:
    CSwdlStringList(const CSwdlStringList &other);

private:
    int m_data[7];
};

class CSwdlStateSummary {
public:
    static void *operator new(unsigned size) throw() __asm__("FUN_0807e738");
    CSwdlStateSummary();
    void reset() __asm__("FUN_086e3260");
    void add(int state) __asm__("FUN_086e32d8");
    int state() const __asm__("FUN_086e3330");

private:
    int m_data[3];
};

class CASWDLFileCopyInfoContainer {
public:
    static void *operator new(unsigned size) throw() __asm__("FUN_0807e738");
    CASWDLFileCopyInfoContainer();

private:
    char m_data[76];
};

class CSwdlMmiControlVariant {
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
    virtual const CSwdlString &version() const;
};

struct CSwdlCopyInfoHolder {
    char m_0[56];
    CASWDLFileCopyInfoContainer *m_fileCopyInfos;
};

struct CSwdlSummaryHolder {
    char m_0[40];
    CSwdlStateSummary *m_summary;
};

class CASWDownloadCtrlDataContainerExt {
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
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual int moduleState(int a, int b);

    CSwdlMmiControlVariant *mmiControl() const __asm__("FUN_08677100");
    int resetLogging() __asm__("FUN_08689728");

    CSwdlString updatePath() const __asm__("FUN_08675120");
    CSwdlString finalizePath() const __asm__("FUN_0867516c");
    CSwdlStringVector lameClients() const __asm__("FUN_0867b730");
    CSwdlString repeatCountText() const __asm__("FUN_0867bb00");
    CSwdlString fileType() const __asm__("FUN_08675534");
    CSwdlString summaryDevice() const __asm__("FUN_08676808");
    CSwdlStringList availableLanguages() const __asm__("FUN_0867da28");
    CSwdlStringList installedLanguages() const __asm__("FUN_0867da98");
    int defaultCount() const __asm__("FUN_08675e60");
    void resetContainerLogging() __asm__("FUN_08674578");
    int defaultSummaryCode() const __asm__("FUN_08675cc4");
    void setFileIndex(short index) __asm__("FUN_08675468");
    CSwdlString shortVersion() const __asm__("FUN_08677150");
    int summaryState() const __asm__("FUN_08675ea0");
    CASWDLFileCopyInfoContainer *fileCopyInfos() __asm__("FUN_08676dbc");
    void addModuleSummaryState(int a, int b) __asm__("FUN_08675dcc");
    void resetModuleSummary() __asm__("FUN_08675d28");

private:
    char m_4[248];
    CSwdlSummaryHolder m_summaryHolder;
    char m_296[94];
    short m_fileIndex;
    CSwdlString m_fileType;
    char m_404[24];
    CSwdlStringList m_installedLanguages;
    CSwdlStringList m_availableLanguages;
    char m_484[52];
    CSwdlString m_summaryDevice;
    char m_548[88];
    CSwdlCopyInfoHolder m_copyInfoHolder;
    char m_696[172];
    CSwdlStringVector m_lameClients;
    char m_896[56];
    CSwdlString m_repeatCount;
    char m_964[96];
    CSwdlString m_updatePath;
    CSwdlString m_finalizePath;
};

CSwdlString CASWDownloadCtrlDataContainerExt::updatePath() const
{
    CSwdlLock lock(&containerMutex);
    return m_updatePath;
}

CSwdlString CASWDownloadCtrlDataContainerExt::finalizePath() const
{
    CSwdlLock lock(&containerMutex);
    return m_finalizePath;
}

CSwdlStringVector CASWDownloadCtrlDataContainerExt::lameClients() const
{
    CSwdlLock lock(&containerMutex);
    return m_lameClients;
}

CSwdlString CASWDownloadCtrlDataContainerExt::repeatCountText() const
{
    CSwdlLock lock(&containerMutex);
    return m_repeatCount;
}

CSwdlString CASWDownloadCtrlDataContainerExt::fileType() const
{
    CHBTrace trace(&traceFileType);
    CSwdlLock lock(&containerMutex);
    return m_fileType;
}

CSwdlString CASWDownloadCtrlDataContainerExt::summaryDevice() const
{
    CHBTrace trace(&traceSummaryDevice);
    CSwdlLock lock(&containerMutex);
    return m_summaryDevice;
}

CSwdlStringList CASWDownloadCtrlDataContainerExt::availableLanguages() const
{
    CHBTrace trace(&traceAvailableLangs);
    CSwdlLock lock(&containerMutex);
    return m_availableLanguages;
}

CSwdlStringList CASWDownloadCtrlDataContainerExt::installedLanguages() const
{
    CHBTrace trace(&traceInstalledLangs);
    CSwdlLock lock(&containerMutex);
    return m_installedLanguages;
}

int CASWDownloadCtrlDataContainerExt::defaultCount() const
{
    CSwdlLock lock(&containerMutex);
    return 255;
}

void CASWDownloadCtrlDataContainerExt::resetContainerLogging()
{
    CSwdlLock lock(&containerMutex);
    resetLogging();
}

int CASWDownloadCtrlDataContainerExt::defaultSummaryCode() const
{
    CHBTrace trace(&traceInvalidSummary);
    CSwdlLock lock(&containerMutex);
    return 255;
}

void CASWDownloadCtrlDataContainerExt::setFileIndex(short index)
{
    CHBTrace trace(&traceSetFileIndex);
    CSwdlLock lock(&containerMutex);
    m_fileIndex = index;
}

CSwdlString CASWDownloadCtrlDataContainerExt::shortVersion() const
{
    CSwdlLock lock(&containerMutex);
    return mmiControl()->version().substr(2);
}

int CASWDownloadCtrlDataContainerExt::summaryState() const
{
    CHBTrace trace(&traceStateSummaryGet);
    CSwdlLock lock(&containerMutex);
    return m_summaryHolder.m_summary->state();
}

CASWDLFileCopyInfoContainer *CASWDownloadCtrlDataContainerExt::fileCopyInfos()
{
    CSwdlLock lock(&containerMutex);
    if (!m_copyInfoHolder.m_fileCopyInfos)
        m_copyInfoHolder.m_fileCopyInfos = new CASWDLFileCopyInfoContainer();
    if (!m_copyInfoHolder.m_fileCopyInfos)
        hbAssertFailed(7042, sDataContainerFile);
    return m_copyInfoHolder.m_fileCopyInfos;
}

void CASWDownloadCtrlDataContainerExt::addModuleSummaryState(int a, int b)
{
    CHBTrace trace(&traceStateSummaryAdd);
    CSwdlLock lock(&containerMutex);
    m_summaryHolder.m_summary->add(moduleState(a, b));
}

void CASWDownloadCtrlDataContainerExt::resetModuleSummary()
{
    CHBTrace trace(&traceStateSummaryReset);
    CSwdlLock lock(&containerMutex);
    if (!m_summaryHolder.m_summary)
        m_summaryHolder.m_summary = new CSwdlStateSummary();
    m_summaryHolder.m_summary->reset();
}
