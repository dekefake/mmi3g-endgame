/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CASWDLClientListener;

class CASWDLClient {
public:
    void onDownloadAborted() __asm__("FUN_086b16bc");
    void onFileOpened(unsigned char value, int value2) __asm__("FUN_086b1774");
    int onDownloadFinished() __asm__("FUN_086b1840");
    void onConnected() __asm__("FUN_086b1b8c");

    int m_pad[26];
    CASWDLClientListener *m_swdlClientListener;
    int m_pad2[21];
    signed char m_flag;
    int m_value;
    int m_value2;
    int m_value3;
    int m_pad3;
    int m_value4;
    int m_pad4;
    int m_value5;
};

class CASWDLClientListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4();
};

extern const CHBTraceInfo traceOnConnected __asm__("d_09ce4f04");
extern const CHBTraceInfo traceOnDownloadFinished __asm__("d_09ce4fb8");
extern const CHBTraceInfo traceOnFileOpened __asm__("d_09ce4fe8");
extern const CHBTraceInfo traceOnDownloadAborted __asm__("d_09ce503c");

void CASWDLClient::onDownloadAborted()
{
    CHBTrace trace(&traceOnDownloadAborted);
    m_value5 = 1;
    m_value3 = 0;
    m_value4 = 0;
}

void CASWDLClient::onFileOpened(unsigned char value, int value2)
{
    CHBTrace trace(&traceOnFileOpened);
    m_flag = value;
    m_value = value2;
}

int CASWDLClient::onDownloadFinished()
{
    CHBTrace trace(&traceOnDownloadFinished);
    return 1;
}

void CASWDLClient::onConnected()
{
    CHBTrace trace(&traceOnConnected);
    m_value2 = 1;
    CASWDLClientListener *swdlClientListener = m_swdlClientListener;
    swdlClientListener->v4();
}
