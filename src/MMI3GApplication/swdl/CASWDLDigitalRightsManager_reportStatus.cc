/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-defer-pop -fcheck-new -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN12CHBErrorDataC1Ev=0x08c7aa10 _ZN12CHBErrorDataC1Ei=0x08c7aa24 _ZN12CHBErrorDataD1Ev=0x08c7aa60 */
#include "CASWDLDigitalRightsManager.h"
#include "CHBTrace.h"

enum { ERROR_CODE_ILLEGAL_SW_ID = 76, ENVIRONMENT_SW_ID = 107, ENVIRONMENT_ERROR = 54 };

extern const CHBTraceInfo traceReportStatus __asm__("d_09ce4890");
extern const char sReportStatus[] __asm__("s_095bec7c");
extern const char sEnvironment[] __asm__("s_095becb8");

void CASWDLDigitalRightsManager::reportStatusOfSwIds()
{
    CHBTrace trace(&traceReportStatus);
    unsigned id = -1;
    int error = 0;
    trace.info(sReportStatus);
    if (m_illegal.count() != 0) {
        error = m_illegal.at(0).m_error;
        id = m_illegal.at(0).m_id;
    }
    if (error == 0) {
        m_errorMemory->report(ERROR_CODE_ILLEGAL_SW_ID, 0, CHBErrorData());
    } else {
        CHBErrorData data(9);
        unsigned short high = id >> 16;
        unsigned char bytes[9];
        bytes[0] = ENVIRONMENT_SW_ID;
        bytes[1] = high >> 8;
        bytes[2] = high;
        bytes[3] = ENVIRONMENT_SW_ID;
        bytes[4] = (id & 0xffff) >> 8;
        bytes[5] = id;
        bytes[6] = ENVIRONMENT_ERROR;
        bytes[7] = 0;
        bytes[8] = error;
        trace.info(sEnvironment, bytes[0], bytes[1], bytes[2], bytes[3], bytes[4], bytes[5], bytes[6], bytes[7], bytes[8]);
        data.set(bytes, 9, 0);
        m_errorMemory->report(ERROR_CODE_ILLEGAL_SW_ID, 1, data);
    }
}
