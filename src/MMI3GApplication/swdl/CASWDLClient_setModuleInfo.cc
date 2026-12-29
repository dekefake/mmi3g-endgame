/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -Isrc/MMI3GApplication/bt -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CASWDLClient.h"
#include "CHBTrace.h"
#include "CSwdlTypes.h"
#include "CSPSwdlStubs.h"

extern const CHBTraceInfo traceSetModuleInfo __asm__("d_09ce506c");
int assignNames(CSWStringList &target, const CSWStringList &source) __asm__("FUN_080b1208");
int assignTypes(CASWDLByteList &target, const CASWDLByteList &source) __asm__("FUN_08086194");
void assignVersions(CASWDLVersionList &target, const CASWDLVersionList &source) __asm__("FUN_080d6bd4");

void CASWDLClient::setModuleInfo(const CSWStringList &names, const CASWDLByteList &types,
    const CASWDLVersionList &versions, const CASWDLVersionList &sizes)
{
    CHBTrace trace(&traceSetModuleInfo);
    assignNames(m_modules, names);
    assignTypes(m_types, types);
    assignVersions(m_versions, versions);
    assignVersions(m_sizes, sizes);
}
