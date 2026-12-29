/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CSDARSTunerPresCtrl.h"

extern const CHBTraceInfo traceSelectionState __asm__("d_09d04fd0");
extern const char textSelectionState[] __asm__("s_096e7f18");

class CSelectionStatusObject {
public:
    virtual void object();

private:
    int m_4[4];
};

class CSelectionStatusClient {
public:
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9();
    virtual void v10(), v11(), v12(), v13(), v14(), v15(), v16(), v17();
    virtual void selectionChanged(const int &state);
};

class CSelectionStatus : public CSelectionStatusObject, public CSelectionStatusClient {
};

struct SSelectionState {
    int m_0[239];
    int m_state;
};

static inline int isReported(unsigned state, unsigned previous)
{
    return state != previous || state > 1;
}

void CSDARSTunerPresCtrl::setSelectionState(int state)
{
    CHBTrace trace(&traceSelectionState);
    SSelectionState *selection = (SSelectionState *)this;
    if (isReported(state, selection->m_state)) {
        ((CSelectionStatus *)this)->selectionChanged(state);
        selection->m_state = state;
        trace.info(textSelectionState, selectionStateName(state));
    }
}
