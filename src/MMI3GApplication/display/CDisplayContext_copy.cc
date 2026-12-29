/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN19CDisplayContextListC1ERKS_=0x085edc34 _ZN15CDisplayContextC1ERKS_=0x085edc80 .LC0=0x09598898 .LC1=0x095988d4 */
#include "CHBTrace.h"

extern const CHBTraceInfo displaymanagementCDisplayContextCtorTrace __asm__("d_09ce2544");
extern const CHBTraceInfo displaymanagementCDisplayContextAssignmentOpTrace __asm__("d_09ce252c");

class CDisplayContextList {
public:
    CDisplayContextList(const CDisplayContextList &other);
    CDisplayContextList &operator=(const CDisplayContextList &other) __asm__("FUN_085edd10");

private:
    int m_data[4];
};

class CDisplayContext {
public:
    CDisplayContext(const CDisplayContext &other);
    CDisplayContext &operator=(const CDisplayContext &other) __asm__("FUN_085edd50");

private:
    int m_id;
    CDisplayContextList m_list;
};

CDisplayContext::CDisplayContext(const CDisplayContext &other) : m_id(other.m_id), m_list(other.m_list)
{
    CHBTrace trace(&displaymanagementCDisplayContextCtorTrace);
    trace.info("    CDisplayContext(context %d in position %p) -> mID is %d", other.m_id, &other, m_id);
}

CDisplayContext &CDisplayContext::operator=(const CDisplayContext &other)
{
    {
        CHBTrace trace(&displaymanagementCDisplayContextAssignmentOpTrace);
        if (this != &other) {
            m_id = other.m_id;
            m_list = other.m_list;
        }
        trace.info("    assignment with %p(this) =(context %d in position %p(rhs)) -> mID is %d", this, other.m_id, &other, m_id);
    }
    return *this;
}
