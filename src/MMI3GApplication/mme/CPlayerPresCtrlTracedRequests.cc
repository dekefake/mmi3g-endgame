/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x095f0780 .LC1=0x095f07b4 .LC2=0x095f07e8 .LC3=0x095f0828 .LC4=0x095f0868 .LC5=0x095f4658 .LC6=0x095f4688 .LC7=0x095f6d04 .LC8=0x095f6fdc .LC9=0x095f7070 .LC10=0x095fe5ec .LC11=0x095fe624 .LC12=0x095fe724 .LC13=0x095fe760 .LC14=0x09613c04 .LC15=0x096d2e74 */
#include "CHBTrace.h"

extern const CHBTraceInfo tracePIPodPlayerPresCtrl3 __asm__("d_09cf87d0");
extern const CHBTraceInfo tracePIPodPlayerPresCtrl2 __asm__("d_09cf880c");
extern const CHBTraceInfo tracePIPodPlayerPresCtrl __asm__("d_09cf8818");
extern const CHBTraceInfo tracePIPodPlayerPresCtrl5 __asm__("d_09cf8854");
extern const CHBTraceInfo tracePIPodPlayerPresCtrl4 __asm__("d_09cf889c");
extern const CHBTraceInfo tracePIPodCtrl2 __asm__("d_09cf8a28");
extern const CHBTraceInfo tracePIPodCtrl __asm__("d_09cf8a34");
extern const CHBTraceInfo tracePDVDPlayerPresCtrl3 __asm__("d_09cf8ca0");
extern const CHBTraceInfo tracePDVDPlayerPresCtrl4 __asm__("d_09cf8cb8");
extern const CHBTraceInfo tracePDVDPlayerPresCtrl2 __asm__("d_09cf8ce8");
extern const CHBTraceInfo tracePDVDPlayerPresCtrl __asm__("d_09cf8dd8");
extern const CHBTraceInfo traceCDCPresCtr3 __asm__("d_09cf91c0");
extern const CHBTraceInfo traceCDCPresCtr __asm__("d_09cf91d8");
extern const CHBTraceInfo traceCDCPresCtr4 __asm__("d_09cf9208");
extern const CHBTraceInfo traceCDCPresCtr2 __asm__("d_09cf92d4");
extern const CHBTraceInfo tracePMMEPlayerDVDCtrl __asm__("d_09cfa1f8");
extern const CHBTraceInfo traceEngineeringAccessDvd __asm__("d_09d04444");

class CPIPodPlayerPresCtrl {
public:
    void setFolderForPlayMode() __asm__("FUN_08784a5c");
    void setPlaybackFolderPath() __asm__("FUN_08784a98");
    void requestSetVideoNorm() __asm__("FUN_08784ad4");
    void requestSetVideoFormat() __asm__("FUN_08784b10");
    void requestStillSkip() __asm__("FUN_08784b4c");
};

class CPIPodCtrl {
public:
    void getFolderForSetTrack() __asm__("FUN_0878ad34");
    void getFolderForPlayMode(const long long &stamp) __asm__("FUN_0878ad70");
};

class CPDVDPlayerPresCtrl {
public:
    void vf2c() __asm__("FUN_0878fbb0");
    void requestList() __asm__("FUN_0878fe58");
    void vf44() __asm__("FUN_0878ff6c");
    void vfa8() __asm__("FUN_08791458");
};

class CCDCPresCtr {
public:
    void requestSetVideoNorm() __asm__("FUN_0879af94");
    void requestSetVideoFormat() __asm__("FUN_0879afd0");
    void requestSetVideoAngle() __asm__("FUN_0879b168");
    void requestSetAudioStream() __asm__("FUN_0879b1a4");
};

class CPMMEPlayerDVDCtrl {
public:
    void getSQLTrackSession() __asm__("FUN_087c2d28");
};

class CEngineeringAccessDvd {
public:
    void processEvent() __asm__("FUN_089280bc");
};

void CPIPodPlayerPresCtrl::setFolderForPlayMode()
{
    CHBTrace trace(&tracePIPodPlayerPresCtrl);
    trace.error("[iPodPresCtrl] setFolderForPlayMode is deprecated");
}

void CPIPodPlayerPresCtrl::setPlaybackFolderPath()
{
    CHBTrace trace(&tracePIPodPlayerPresCtrl2);
    trace.error("[iPodPresCtrl] setPlaybackFolderPath is deprecated");
}

void CPIPodPlayerPresCtrl::requestSetVideoNorm()
{
    CHBTrace trace(&tracePIPodPlayerPresCtrl3);
    trace.error("[iPodPresCtrl] requestSetVideoNorm is not supported for iPod");
}

void CPIPodPlayerPresCtrl::requestSetVideoFormat()
{
    CHBTrace trace(&tracePIPodPlayerPresCtrl4);
    trace.error("[iPodPresCtrl] requestSetVideoFormat is not supported for iPod");
}

void CPIPodPlayerPresCtrl::requestStillSkip()
{
    CHBTrace trace(&tracePIPodPlayerPresCtrl5);
    trace.error("[iPodPresCtrl] requestStillSkip is not supported for iPod");
}

void CPIPodCtrl::getFolderForSetTrack()
{
    CHBTrace trace(&tracePIPodCtrl);
    trace.error("CPIPodCtrl::getFolderForSetTrack is deprecated.");
}

void CPIPodCtrl::getFolderForPlayMode(const long long &stamp)
{
    CHBTrace trace(&tracePIPodCtrl2);
    trace.error("CPIPodCtrl::getFolderForPlayMode is deprecated.");
}

void CPDVDPlayerPresCtrl::vf2c()
{
    CHBTrace trace(&tracePDVDPlayerPresCtrl);
    trace.warning("[DVDPlayerPresCtrl] not supported");
}

void CPDVDPlayerPresCtrl::requestList()
{
    CHBTrace trace(&tracePDVDPlayerPresCtrl2);
    trace.warning("[DVDPlayerPresCtrl] requestList not supported");
}

void CPDVDPlayerPresCtrl::vf44()
{
    CHBTrace trace(&tracePDVDPlayerPresCtrl3);
    trace.warning("[DVDPlayerPresCtrl] not implemented");
}

void CPDVDPlayerPresCtrl::vfa8()
{
    CHBTrace trace(&tracePDVDPlayerPresCtrl4);
}

void CCDCPresCtr::requestSetVideoNorm()
{
    CHBTrace trace(&traceCDCPresCtr);
    trace.warning("[CDCPresCtrl] requestSetVideoNorm not supported for CDC");
}

void CCDCPresCtr::requestSetVideoFormat()
{
    CHBTrace trace(&traceCDCPresCtr2);
    trace.warning("[CDCPresCtrl] requestSetVideoFormat not supported for CDC");
}

void CCDCPresCtr::requestSetVideoAngle()
{
    CHBTrace trace(&traceCDCPresCtr3);
    trace.warning("[CDCPresCtrl] requestSetVideoAngle not supported for CDC");
}

void CCDCPresCtr::requestSetAudioStream()
{
    CHBTrace trace(&traceCDCPresCtr4);
    trace.warning("[CDCPresCtrl] requestSetAudioStream not supported for CDC");
}

void CPMMEPlayerDVDCtrl::getSQLTrackSession()
{
    CHBTrace trace(&tracePMMEPlayerDVDCtrl);
    trace.error("[DVDCtrl] ERROR. Called deprecated method CPMMEPlayerDVDCtrl::getSQLTrackSession.");
}

void CEngineeringAccessDvd::processEvent()
{
    CHBTrace trace(&traceEngineeringAccessDvd);
    trace.info("CEngineeringAccessPresCtrlDvd::processEvent DiagHMIAttribute");
}
