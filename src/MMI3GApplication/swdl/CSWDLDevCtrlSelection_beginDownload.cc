/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN11CSwdlStringD1Ev=0x08609ae0 _ZN17CSwdlHmiEventDataC1EiPK15CSwdlStringListiRK9CHBStringS5_ii=0x0863a360 _ZN17CSwdlHmiEventDataD1Ev=0x0863a324 */
#include "CHBTrace.h"
#include "CASWDownloadCtrlDataContainerClient.h"
#include "CSWDLDevCtrlSelection.h"
#include "CSwdlHmiEvent.h"

extern const CHBTraceInfo tiSelection __asm__("d_09ce3138");
extern const char sSaveError[] __asm__("s_095a6e54");
extern const char sEmpty[] __asm__("d_095a5a54");

void CSWDLDevCtrlSelection::beginDownload()
{
    CHBTrace trace(&tiSelection);
    m_downloadPending = 0;
    m_startTimer.stop();
    setUserSwdl(CASWDownloadCtrlDataContainer::instance()->isUserSwdl());
    int failed = 0;
    if ((m_phase == 1 || m_phase == 4) != 0) {
        m_popupTimer.stop();
        removeUpdateFiles();
        failed = savePersistentInfo(m_75c ? userUpdateFile() : updateFile(), m_75c) ^ 1;
    }
    if (failed) {
        trace.error(sSaveError);
        createHmiEvent(CSwdlHmiEventData(6, 0, 9, CHBString((const char *)0), CHBString(sEmpty), 0, 0))->send();
    } else {
        const char *base = (const char *)this + 1852;
        __asm__("" : : "r"(base) : "r1");
        register int blocked __asm__("r3") = m_760;
        if (!blocked) {
            if (m_75c && m_phase == 1)
                checkRetry();
            else
                prepareDownload();
        }
    }
}
