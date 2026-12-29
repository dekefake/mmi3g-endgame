/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN12CHBVariant64C1Ey=0x08328d38 _ZN12CHBVariant64D1Ev=0x08305d40 */
#include "CPMMEMediaRecorderDMS.h"

extern const CHBTraceInfo traceParentFolder __asm__("d_09cf9720");
extern const char sNoFacade[] __asm__("s_09603e30");
extern const char sqlParentOfFolder[] __asm__("s_09603ec4");
extern const char sqlParentOfTrack[] __asm__("s_09603ee0");

void CPMMEMediaRecorderDMS::requestParentFolder(const unsigned long long &entryID, int isFolder)
{
    CHBTrace trace(&traceParentFolder);
    if (m_dmsFacade) {
        CHBVariant64 arguments(entryID);
        if (isFolder)
            m_parentQuery = m_dmsFacade->selectQuery((CMediaDMSListener *)this, CHBString(sqlParentOfFolder), 0, -1, 0, 0,
                                                     &arguments, -1);
        else
            m_parentQuery = m_dmsFacade->selectQuery((CMediaDMSListener *)this, CHBString(sqlParentOfTrack), 0, -1, 0, 0,
                                                     &arguments, -1);
    } else {
        trace.error(sNoFacade);
        m_presCtrl->updateFolderEmpty(0);
    }
}
