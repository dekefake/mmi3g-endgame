/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CSmsObjectListC1Ei=0x0896d8b0 _ZN14CSmsObjectListD1Ev=0x08962d38 */
#pragma interface

#include "CHBTrace.h"

extern const CHBTraceInfo traceSendFinish __asm__("d_09d05b80");

struct CSmsObject {
    int m_0[4];
};

class CSmsObjectList {
public:
    CSmsObjectList(int capacity);
    ~CSmsObjectList();
    void append(const CSmsObject &object) __asm__("FUN_0896516c");

private:
    int m_0[7];
};

class CSmsDeviceListener {
public:
    virtual ~CSmsDeviceListener();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void messagesSent(int request, int error, int valid, int reference, int mode, const CSmsObjectList &objects);
};

class CSmsSendJob {
public:
    void finish() __asm__("FUN_0896d920");

private:
    int m_0;
    int m_request;
    int m_8[2];
    CSmsDeviceListener *m_listener;
    int m_valid;
    int m_mode;
    CSmsObject m_object;
    int m_reference;
    int m_store;
    int m_error;
};

void CSmsSendJob::finish()
{
    CHBTrace trace(&traceSendFinish);
    CSmsObjectList objects(1);
    objects.append(m_object);
    m_listener->messagesSent(m_request, m_error, m_valid, m_reference, m_mode, objects);
}
