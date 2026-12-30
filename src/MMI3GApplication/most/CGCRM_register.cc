/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09983b7c .LC1=0x09983ba4 */
#include "CHBTrace.h"

extern const CHBTraceInfo traceCrmManager __asm__("d_09d7da9c");

class CGSRM;

class CGSRMMap {
public:
    int indexOfKey(const unsigned short &type) const __asm__("FUN_09047bd4");
    int insert(const unsigned short &type, CGSRM *const &srm) __asm__("FUN_090484c4");
};

class CGCRM {
public:
    void registerSRM(unsigned short type, CGSRM *srm) __asm__("FUN_09048500");

private:
    int m_0[23];
    CGSRMMap m_srms;
};

void CGCRM::registerSRM(unsigned short type, CGSRM *srm)
{
    CHBTrace trace(&traceCrmManager);
    if (srm) {
        if (m_srms.indexOfKey(type) == -1) {
            if (m_srms.insert(type, srm) == 0)
                trace.error("CGCRM::RegSRM(): Could not insert SRM");
        } else {
            trace.warning("CGCRM::RegSRM(): ResourceType 0x%08X already registered", type);
        }
    }
}
