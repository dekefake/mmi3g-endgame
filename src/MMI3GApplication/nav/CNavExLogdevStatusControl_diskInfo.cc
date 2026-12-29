/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CNavExLogdevStatusControl.h"

enum EDiskInfoId {
    DISK_INFO_NAV_CD_LABEL = 138,
    DISK_INFO_ALTERNATE_NAV_CD_LABEL,
    DISK_INFO_OTHER_NAV_CD_LABEL,
    DISK_INFO_NAV_DB_MAP_BOUND_COORDS,
    DISK_INFO_NAV_VERSION_DESCRIPTION = 143
};

extern const CHBTraceInfo sendGetNavCDLabelTrace __asm__("d_09d10c68");
extern const CHBTraceInfo sendGetAlternateNavCDLabelTrace __asm__("d_09d10c5c");
extern const CHBTraceInfo sendGetOtherNavCDLabelTrace __asm__("d_09d10c50");
extern const CHBTraceInfo sendGetNavDBMapBoundCoordsTrace __asm__("d_09d10c44");
extern const CHBTraceInfo sendGetNavVersionDescriptionTrace __asm__("d_09d10c38");
extern const CHBTraceInfo responseDiagnosisStartTrace __asm__("d_09d10b90");
extern const char sendGetNavCDLabelErrorMessage[] __asm__("s_09865d64");
extern const char sendGetOtherNavCDLabelErrorMessage[] __asm__("s_09865dac");
extern const char sendGetNavDBMapBoundCoordsErrorMessage[] __asm__("s_09865df8");
extern const char sendGetNavVersionDescriptionErrorMessage[] __asm__("s_09865e48");

void CNavExLogdevStatusControl::sendGetNav_DiskInfoWithIdNavCDLabel()
{
    CHBTrace trace(&sendGetNavCDLabelTrace);
    CNavExDiskInfoLogdevFunction &function = m_device->diskInfo();
    if (function.setId(DISK_INFO_NAV_CD_LABEL)) {
        function.prepare();
        function.sendRequest();
    } else {
        trace.info(sendGetNavCDLabelErrorMessage);
    }
}

void CNavExLogdevStatusControl::sendGetNav_DiskInfoWithIdAlternateNavCDLabel()
{
    CHBTrace trace(&sendGetAlternateNavCDLabelTrace);
    CNavExDiskInfoLogdevFunction &function = m_device->diskInfo();
    if (function.setId(DISK_INFO_ALTERNATE_NAV_CD_LABEL)) {
        function.prepare();
        function.sendRequest();
    } else {
        trace.info(sendGetNavCDLabelErrorMessage);
    }
}

void CNavExLogdevStatusControl::sendGetNav_DiskInfoWithIdOtherNavCDLabel()
{
    CHBTrace trace(&sendGetOtherNavCDLabelTrace);
    CNavExDiskInfoLogdevFunction &function = m_device->diskInfo();
    if (function.setId(DISK_INFO_OTHER_NAV_CD_LABEL)) {
        function.prepare();
        function.sendRequest();
    } else {
        trace.info(sendGetOtherNavCDLabelErrorMessage);
    }
}

void CNavExLogdevStatusControl::sendGetNav_DiskInfoWithIdNavDBMapBoundCoords()
{
    CHBTrace trace(&sendGetNavDBMapBoundCoordsTrace);
    CNavExDiskInfoLogdevFunction &function = m_device->diskInfo();
    if (function.setId(DISK_INFO_NAV_DB_MAP_BOUND_COORDS)) {
        function.prepare();
        function.sendRequest();
    } else {
        trace.info(sendGetNavDBMapBoundCoordsErrorMessage);
    }
}

void CNavExLogdevStatusControl::sendGetNav_DiskInfoWithIdNavVersionDescription()
{
    CHBTrace trace(&sendGetNavVersionDescriptionTrace);
    CNavExDiskInfoLogdevFunction &function = m_device->diskInfo();
    if (function.setId(DISK_INFO_NAV_VERSION_DESCRIPTION)) {
        function.prepare();
        function.sendRequest();
    } else {
        trace.info(sendGetNavVersionDescriptionErrorMessage);
    }
}

int CNavExLogdevStatusControl::responseNav_DiagnosisStart(unsigned short session, CHBString &result, int isLast)
{
    CHBTrace trace(&responseDiagnosisStartTrace);
    CNavExDiagnosisLogdevFunction &function = m_device->diagnosis();
    result = function.result(session);
    if (isLast)
        function.removeSession(session);
    return 1;
}
