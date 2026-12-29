/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CRBDiagMessageInfo.h"

int CRBDiagMessageInfo::setMessage(CRBDiagExecInfo *execInfo, CDiagParameters *values, CDiagParameters **result)
{
    if (execInfo)
        m_execInfo.copy(execInfo);
    if (values)
        m_values = *values;
    return 1;
}
