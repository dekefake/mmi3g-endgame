/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CPFolderPath;
class CPMediaPlayerModel;

class CPMMEDirectedSyncCtrl {
public:
    void requestFullyQualifiedName(int) __asm__("FUN_08793f28");
    void setEnabled(const int &) __asm__("FUN_08794380");
};

class CPCDCDirectedSync : public CPMMEDirectedSyncCtrl {
public:
    void setBrowseFolder(CPFolderPath &) __asm__("FUN_08793c3c");
};

class CPCDCPlayerPresCtrl {
public:
    void requestSetBrowseMode(const int &browseMode) __asm__("FUN_0879addc");
    void requestEnableContentFilter(const int &value) __asm__("FUN_0879ae30");
    void requestChangeFolder(CPFolderPath *folderPath) __asm__("FUN_0879ae94");
    void requestFullyQualifiedName(int value) __asm__("FUN_0879b110");
    static void requestSetSubtitleLanguage(int, const int &index) __asm__("FUN_0879b1e0");

    int m_pad[2];
    CPMediaPlayerModel *m_mediaPlayerModel;
    int m_pad2[9];
    CPCDCDirectedSync m_cdcDirectedSync;
    int m_pad3[371];
    int m_value;
    int m_value2;
};

class CPMediaPlayerModel {
public:
    void setInvalid(unsigned) __asm__("FUN_091832a8");
};

class CPCDCPlayerPresCtrlData {
public:
    int m_pad[12];
    CPMMEDirectedSyncCtrl m_mmeDirectedSyncCtrl;
};

extern const CHBTraceInfo traceRequestEnableContentFilter __asm__("d_09cf9220");
extern const CHBTraceInfo traceRequestChangeFolder __asm__("d_09cf9250");
extern const CHBTraceInfo traceRequestSetSubtitleLanguage __asm__("d_09cf925c");
extern const CHBTraceInfo traceRequestSetBrowseMode __asm__("d_09cf9268");
extern const CHBTraceInfo traceRequestFullyQualifiedName __asm__("d_09cf928c");
extern const char sCDCPresCtrlRequestSetBrowseMode[] __asm__("s_095fe54c");
extern const char sEnable[] __asm__("s_095fe574");
extern const char sDisable[] __asm__("s_095fe57c");
extern const char sCDCPresCtrlRequestEnableContentFilter[] __asm__("s_095fe584");
extern const char sCDCPresCtrlRequestFullyQualifiedName[] __asm__("s_095fe6fc");
extern const char sCDCPresCtrlRequestingSubtitleListIndex[] __asm__("s_095fe79c");

void setEnabled(CPCDCPlayerPresCtrlData *cdcPlayerPresCtrlData) __asm__("FUN_0879ab28");

void setEnabled(CPCDCPlayerPresCtrlData *cdcPlayerPresCtrlData)
{
    int value = 0;
    cdcPlayerPresCtrlData->m_mmeDirectedSyncCtrl.setEnabled(value);
}

void CPCDCPlayerPresCtrl::requestSetBrowseMode(const int &browseMode)
{
    CHBTrace trace(&traceRequestSetBrowseMode);
    trace.info(sCDCPresCtrlRequestSetBrowseMode, browseMode);
    m_value2 = browseMode;
}

void CPCDCPlayerPresCtrl::requestEnableContentFilter(const int &value)
{
    CHBTrace trace(&traceRequestEnableContentFilter);
    const char *enableContentFilter = sEnable;
    if (!value)
        enableContentFilter = sDisable;
    trace.info(sCDCPresCtrlRequestEnableContentFilter, enableContentFilter);
    m_value = value;
}

void CPCDCPlayerPresCtrl::requestChangeFolder(CPFolderPath *folderPath)
{
    CHBTrace trace(&traceRequestChangeFolder);
    m_mediaPlayerModel->setInvalid(0xC0000009);
    m_mediaPlayerModel->setInvalid(0xC0000005);
    m_cdcDirectedSync.setBrowseFolder(*folderPath);
}

void CPCDCPlayerPresCtrl::requestFullyQualifiedName(int value)
{
    CHBTrace trace(&traceRequestFullyQualifiedName);
    trace.info(sCDCPresCtrlRequestFullyQualifiedName);
    m_cdcDirectedSync.requestFullyQualifiedName(value);
}

void CPCDCPlayerPresCtrl::requestSetSubtitleLanguage(int, const int &index)
{
    CHBTrace trace(&traceRequestSetSubtitleLanguage);
    trace.info(sCDCPresCtrlRequestingSubtitleListIndex, index);
}
