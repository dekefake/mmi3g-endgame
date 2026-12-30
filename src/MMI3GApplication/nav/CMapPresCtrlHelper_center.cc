/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0955cd40 */
#include "CHBTrace.h"

#pragma interface

extern const CHBTraceInfo traceMapPresCtrlHelper __asm__("d_09ce0324");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

struct SCenterRequest {
    int m_id;
    int m_4[4];
};

class CCenterRequestList
{
public:
    SCenterRequest *at(int index) __asm__("FUN_0855cf78");
    void remove(int index, int flags) __asm__("FUN_0855db7c");

    int count() const { return m_count; }

    int m_count;
};

class CMapPresCtrlHelper
{
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void centerReached(int state, int *data);
    void resumeRequest(int id) __asm__("FUN_0806f7f0");
    void sendNext() __asm__("FUN_0855cfb0");
    void onCentered(int state) __asm__("FUN_0855dc00");
    int m_4[38];
    CCenterRequestList m_requests;
};

void CMapPresCtrlHelper::onCentered(int state)
{
    CHBTrace trace(&traceMapPresCtrlHelper);
    if (m_requests.count() == 0)
        hbAssertFailed(196, "CMapPresCtrlHelper.cpp");
    if (m_requests.at(0)->m_id) {
        resumeRequest(m_requests.at(0)->m_id);
        int *position = m_requests.at(0)->m_4;
        centerReached(state, position);
    }
    m_requests.remove(0, 0);
    if (m_requests.count() > 0)
        sendNext();
}
