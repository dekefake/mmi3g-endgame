/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN15CHBWorkerThreadC2Ev=0x08c781e8 _ZN27CHBSWDLJobFinishedEventDataC1EP14CHBSWDLJobBasei=0x08f9dad0 _ZN22CHBSWDLJobWorkerThreadC1EiP30CHBSWDLJobWorkerThreadListener=0x08f9dfcc _ZN14CHBSWDLJobBaseD2Ev=0x08f9e1b8 _ZN17CHBJobDriveUpdateD1Ev=0x08fa0488 _ZN17CHBJobDriveUpdateD0Ev=0x08fa04d8 _ZN17CGSwdlIODeviceQNXD1Ev=0x08fa0f88 _ZN15CHBJobGPSUpdateD1Ev=0x08fa1480 _ZN15CHBJobGPSUpdateD0Ev=0x08fa14c4 _ZN12CSwdlGpsPortD2Ev=0x08fa1cec _ZTV22CHBSWDLJobWorkerThread=0x0994864c _ZTV17CHBJobDriveUpdate=0x099499f0 _ZTV15CHBJobGPSUpdate=0x0994a420 */
#include "CHBTrace.h"

#pragma interface

class CCOMConnection;
class CDSIQueueElement;
class CHBSWDLJobBase;
class CHBSWDLJobFinishedEventDataData;
class CHBSWDLJobWorkerThreadListener;
class CTcpServerSocketListener;

class CAmpBits {
public:
    void set(int) __asm__("FUN_0809b566");
};

class CChangeFlags : public CAmpBits {
public:
    int isSet(int) __asm__("FUN_0809b520");
};

class CRBLogResultRequest {
public:
    int prepare() __asm__("FUN_0876595c");

    int m_pad[86];
    CChangeFlags m_changeFlags;
};

class CGMapNameList {
public:
    void resize(int, const int *) __asm__("FUN_080774b0");
};

class CDSIElementListList : public CGMapNameList {
public:
    CDSIQueueElement *const &first() __asm__("FUN_0805f418");

    int m_value;
};

class CTcpServerSocket {
public:
    void close() __asm__("FUN_08c772f4");

    int m_pad[2];
    CDSIElementListList m_dsiElementListList;
    int m_pad2[4];
    CTcpServerSocketListener *m_tcpServerSocketListener;
};

class CTcpServerSocketListener {
public:
    virtual void v0();
    virtual void v1();
};

class CDSIQueueElement {
public:
    virtual void v0();
    virtual void v1();
};

class CIGLayerUpdateGListenerList {
public:
    void remove(CCOMConnection *const *) __asm__("FUN_0807bf28");
};

class CCOMServer {
public:
    void remove(CCOMConnection *comConnection) __asm__("FUN_08c77518");

    int m_pad[2];
    CIGLayerUpdateGListenerList m_igLayerUpdateGListenerList;
};

class CHBSWDLJobFinishedEventData {
public:
    CHBSWDLJobFinishedEventData(CHBSWDLJobBase *swdlJobBase, int value);
    void set(CHBSWDLJobFinishedEventDataData *swdlJobFinishedEventDataData) __asm__("FUN_08f9db00");

    CHBSWDLJobBase *m_swdlJobBase;
    int m_value;
};

class CHBSWDLJobBase {
public:
    virtual ~CHBSWDLJobBase();

    int m_pad[9];
};

class CXmlParent {
public:
    unsigned count() __asm__("FUN_08f9dc50");

    int m_pad[5];
    unsigned m_value;
};

class CHBWorkerThread {
public:
    CHBWorkerThread();
    virtual void v0();

    int m_pad[11];
};

class CHBSWDLJobWorkerThread : public CHBWorkerThread {
public:
    CHBSWDLJobWorkerThread(int, CHBSWDLJobWorkerThreadListener *swdlJobWorkerThreadListener);
    int execute() __asm__("FUN_08f9e018");

    CHBSWDLJobWorkerThreadListener *m_swdlJobWorkerThreadListener;
};

class CHBSWDLJobWorkerThreadListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
};

class CGSwdlIODeviceQNX {
public:
    ~CGSwdlIODeviceQNX();
};

class CHBJobDriveUpdate : public CHBSWDLJobBase {
public:
    virtual ~CHBJobDriveUpdate();

    CGSwdlIODeviceQNX m_swdlIODeviceQNX;
};

class CSwdlGpsPort {
public:
    virtual ~CSwdlGpsPort();
};

class CHBJobGPSUpdate : public CSwdlGpsPort {
public:
    virtual ~CHBJobGPSUpdate();
};

class CHBSWDLJobFinishedEventDataData {
public:
    CHBSWDLJobBase *m_swdlJobBase;
    int m_value;
};

extern const CHBTraceInfo traceConstructor __asm__("d_09d77784");
extern const CHBTraceInfo traceGetDataObjectCount __asm__("d_09d777a8");
extern const CHBTraceInfo traceExecute __asm__("d_09d77838");
extern const CHBTraceInfo traceConstructor2 __asm__("d_09d77844");
extern const CHBTraceInfo traceDestructor __asm__("d_09d77a98");
extern const CHBTraceInfo traceDestructor2 __asm__("d_09d77b80");

int CRBLogResultRequest::prepare()
{
    if (!m_changeFlags.isSet(0))
        m_changeFlags.set(0);
    if (!m_changeFlags.isSet(1))
        m_changeFlags.set(1);
    return 1;
}

void CTcpServerSocket::close()
{
    while (m_dsiElementListList.m_value > 0) {
        CDSIQueueElement *dsiQueueElement = m_dsiElementListList.first();
        if (dsiQueueElement)
            dsiQueueElement->v1();
    }
    int value = 0;
    m_dsiElementListList.resize(0, &value);
    CTcpServerSocketListener *tcpServerSocketListener = m_tcpServerSocketListener;
    if (tcpServerSocketListener) {
        tcpServerSocketListener->v1();
        m_tcpServerSocketListener = 0;
    }
}

void CCOMServer::remove(CCOMConnection *comConnection)
{
    m_igLayerUpdateGListenerList.remove(&comConnection);
}

CHBSWDLJobFinishedEventData::CHBSWDLJobFinishedEventData(CHBSWDLJobBase *swdlJobBase, int value)
{
    m_value = value;
    m_swdlJobBase = swdlJobBase;
    CHBTrace trace(&traceConstructor);
}

void CHBSWDLJobFinishedEventData::set(CHBSWDLJobFinishedEventDataData *swdlJobFinishedEventDataData)
{
    m_swdlJobBase = swdlJobFinishedEventDataData->m_swdlJobBase;
    m_value = swdlJobFinishedEventDataData->m_value;
    CHBTrace trace(&traceConstructor);
}

unsigned CXmlParent::count()
{
    CHBTrace trace(&traceGetDataObjectCount);
    return m_value;
}

CHBSWDLJobWorkerThread::CHBSWDLJobWorkerThread(int, CHBSWDLJobWorkerThreadListener *swdlJobWorkerThreadListener)
{
    m_swdlJobWorkerThreadListener = swdlJobWorkerThreadListener;
    CHBTrace trace(&traceConstructor2);
}

int CHBSWDLJobWorkerThread::execute()
{
    CHBTrace trace(&traceExecute);
    CHBSWDLJobWorkerThreadListener *swdlJobWorkerThreadListener = m_swdlJobWorkerThreadListener;
    swdlJobWorkerThreadListener->v2();
    return 0;
}

CHBJobDriveUpdate::~CHBJobDriveUpdate()
{
    CHBTrace trace(&traceDestructor);
}

CHBJobGPSUpdate::~CHBJobGPSUpdate()
{
    CHBTrace trace(&traceDestructor2);
}
