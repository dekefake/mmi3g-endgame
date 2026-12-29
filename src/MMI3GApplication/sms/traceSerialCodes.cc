/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x096e76c0 */
#include "CHBTrace.h"

extern const CHBTraceInfo traceSerialCodes __asm__("d_09d04f64");

class CHBString
{
public:
    const char *text() const { return m_data + 17; }

    const char *m_data;
};

struct SModuleInfo {
    int m_0[28];
    CHBString m_serialCode;
    CHBString m_dataModule;
};

class CSerialCodes
{
public:
    void trace() const __asm__("FUN_08956314");
    int m_0[5];
    SModuleInfo m_info;
};

void CSerialCodes::trace() const
{
    CHBTrace trace(&traceSerialCodes);
    const SModuleInfo *info = &m_info;
    const CHBString *serialCode = &info->m_serialCode;
    const CHBString *dataModule = &info->m_dataModule;
    if (trace.isEnabled(64))
        trace.debug("electronic serial code: %s - data module: %s", serialCode->text(), dataModule->text());
}
